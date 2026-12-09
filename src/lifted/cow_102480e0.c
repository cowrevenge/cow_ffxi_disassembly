/* f_102480e0 - the second sound stream thread: the same feeder loop as f_10247960, for the short-ring stream.

   A thread procedure (stdcall, one argument, ret 4). The argument is the thread's start block; its +8 is the
   stream and its +0x0c is the run flag: the thread runs while that word is not zero, and another thread ends
   it by writing 0 there. (f_10247960 watches a state word inside the stream instead.)

   The stream owns an IDirectSoundBuffer (+4) of 0x30000 bytes (192 KB) that plays looping. The thread decodes
   the first 48 KB (0xC000), locks that much and copies it in, starts the buffer playing, then wakes every
   millisecond: it counts the wake-up (+0xd4), asks where the play cursor is, works out how many 48 KB blocks
   have been played since it last wrote (at most 2), decodes that much and writes it in behind the cursor.
   On exit it stops the buffer, marks the stream finished (+0xc0 = 0, +0xc4 = -1, +8 = 0), reports the old
   +0xc4 to 0x1024a100, clears the run flag, and returns its error flags (with 0x200 set when any flag is).

   Differences from f_10247960, all read from the code:
   - stream layout: codec at +0x18, channels +0x38, bits +0x37, lock +0x88, codec block +0x98..+0xbc,
     source position +0xd8, write position +0xec
   - ring 0x30000 instead of 0xC0000, first fill 0xC000 instead of the whole ring, at most 2 blocks a pass
   - the decoder is 0x10247250
   - no progress marker global
   - after the first fill the source position is moved back by the part of the ring not yet written
     (0x30000 - write position), in source units
   - a stream that does not loop (+0x24 < 0) and uses codec 3 keeps running for 0x24000 bytes' worth of
     samples past its end before it stops, so the decoder's tail is played out

   Codecs (stream +0x18): 0 = PCM; 3 = the block codec opened by 0x102ca150 / 0x102ca050 / 0x102ca1e0
   (block size by channels: 1 -> 0x130, 2 -> 0xc0, else 0x180), closed by 0x102ca1b0; anything else: raw.

   Error flags (returned): 1 out of memory at start / size <= 0, 2 decode buffer, 4 DSERR_BUFFERLOST,
   8 DSERR_ALLOCATED, 0x10 E_INVALIDARG, 0x20 DSERR_INVALIDCALL, 0x40 any other Lock failure.

   Evidence
   - IDirectSoundBuffer vtable: +0x10 GetCurrentPosition (0x102484d2), +0x2c Lock (0x102482cf, 0x102486f4),
     +0x30 Play (0x10248393), +0x34 SetCurrentPosition (0x1024833a), +0x48 Stop (0x102488cb),
     +0x4c Unlock (0x1024832d, 0x1024874f)
   - Sleep(1) through the import slot 0x103290f8 at 0x102484a0
   - the cursor wrap: (-1 - d) * 0xaaaaaaab >> 49, + 1, x 0x30000 (0x10248505)
   - n = played / 0xC000 by 0x2aaaaaab >> 45 (0x10248584), clamped to 2
   - the Lock out-words are the original's locals at sp0-0x0c (ptr1), -0x10 (ptr2), -0x14 (bytes2),
     -0x18 (bytes1); GetCurrentPosition's at -0x18 (play) and -0x14 (write); 0x10248920 gets the addresses
     of -0x20 and -0x1c. They sit at the same guest addresses here.
   - the value left in edx is the old stream+0xc4, loaded at 0x102488ce after the Stop call

   Proof: pending - tools/cow/cowdiff.py 0x102480e0 (hand unit, wearedone2). The loop only ends when another
   thread writes 0 to start+0x0c: a state reaches the body only if an answered call (Sleep or
   GetCurrentPosition) also writes that word. Same instrument as 0x10247960 (wearedone.txt, judge fix 2).

   Name: sound_stream_thread_second (guess) - the twin of the sound stream thread.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h" /* cow_divu / cow_divs: a zero divisor faults as #DE, like the original */

#define IAT_SLEEP             0x103290f8u

#define CRT_NEW               0x10311bfbu /* operator new, cdecl */
#define CRT_DELETE            0x10311bf0u /* operator delete, cdecl */
#define SND_LOCK_ENTER        0x102469c0u /* thiscall on stream+0x88 */
#define SND_REWIND            0x10246a10u /* thiscall on stream+0x88, (stream+0x2c), ret 4 */
#define SND_DECODE            0x10247250u /* cdecl (stream, in, out, bytes) */
#define SND_SET_VOLUME_PAN    0x10248920u /* cdecl (&a, &b) */
#define SND_APPLY_A           0x10246930u /* cdecl (buffer, a) */
#define SND_APPLY_B           0x10246900u /* cdecl (buffer, b) */
#define SND_REPORT_END        0x1024a100u /* cdecl (0, old stream+0xc4) */
#define CODEC_OPEN            0x102ca150u /* cdecl (&handle) */
#define CODEC_CONFIGURE       0x102ca050u /* cdecl (handle, channels, param) */
#define CODEC_ATTACH          0x102ca1e0u /* cdecl (handle, stream+0x9c) */
#define CODEC_CLOSE           0x102ca1b0u /* cdecl (&handle) */

#define DSB_GET_POSITION      0x10u
#define DSB_LOCK              0x2cu
#define DSB_PLAY              0x30u
#define DSB_SET_POSITION      0x34u
#define DSB_STOP              0x48u
#define DSB_UNLOCK            0x4cu

#define RING_BYTES            0x30000u
#define BLOCK_BYTES           0xc000u
#define TAIL_BYTES            0x24000u

/* start block fields */
#define T_STREAM              0x08u
#define T_RUN                 0x0cu /* 0 ends the thread */

/* stream fields */
#define S_BUFFER              0x04u /* IDirectSoundBuffer* */
#define S_THREAD              0x08u /* cleared on exit */
#define S_CODEC               0x18u
#define S_LOOP_END            0x20u
#define S_LOOP_START          0x24u
#define S_REWIND_ARG          0x2cu
#define S_BLOCK_ALIGN         0x36u /* byte */
#define S_BITS                0x37u /* byte */
#define S_CHANNELS            0x38u /* byte */
#define S_LEVEL_B             0x70u
#define S_LEVEL_A             0x80u
#define S_LOCK                0x88u
#define S_CODEC_HANDLE        0x98u
#define S_CODEC_STATE         0x9cu
#define S_CODEC_BLOCK         0xacu
#define S_CODEC_CHANNELS      0xb0u
#define S_CODEC_PARAM         0xb4u
#define S_CODEC_POS           0xbcu
#define S_DONE_A              0xc0u
#define S_DONE_B              0xc4u
#define S_TICKS               0xd4u
#define S_SOURCE_POS          0xd8u
#define S_CLEAR16             0xdcu
#define S_WRITE_POS           0xecu

static uint32_t new_bytes(Guest* g, uint32_t n) { return cow_cdecl(g, COW_IMG(CRT_NEW), 1, n); }
static void delete_bytes(Guest* g, uint32_t p) { cow_cdecl(g, COW_IMG(CRT_DELETE), 1, p); }

/* a COM call on the stream's IDirectSoundBuffer: ecx holds the vtable, as in the original */
static uint32_t dsb(Guest* g, uint32_t stream, uint32_t method, unsigned nargs, uint32_t a, uint32_t b,
                    uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t h)
{
    const uint32_t self = rd32(stream + S_BUFFER);
    const uint32_t vtbl = rd32(self);
    const uint32_t fn = rd32(vtbl + method);
    switch (nargs)
    {
    case 0: return cow_call_regs(g, fn, g->eax, vtbl, g->edx, 0, 1, self);
    case 1: return cow_call_regs(g, fn, g->eax, vtbl, g->edx, 0, 2, self, a);
    case 2: return cow_call_regs(g, fn, g->eax, vtbl, g->edx, 0, 3, self, a, b);
    case 3: return cow_call_regs(g, fn, g->eax, vtbl, g->edx, 0, 4, self, a, b, c);
    case 4: return cow_call_regs(g, fn, g->eax, vtbl, g->edx, 0, 5, self, a, b, c, d);
    default: return cow_call_regs(g, fn, g->eax, vtbl, g->edx, 0, 8, self, a, b, c, d, e, f, h);
    }
}

/* rep movsd, then rep movsb */
static void guest_copy(uint32_t dst, uint32_t src, uint32_t n)
{
    uint32_t i;
    for (i = 0u; i + 4u <= (n & ~3u); i += 4u)
        wr32(dst + i, rd32(src + i));
    for (; i < n; ++i)
        wr8(dst + i, rd8(src + i));
}

static uint32_t lock_error_flag(uint32_t hr)
{
    switch (hr)
    {
    case 0x88780032u: return 0x08u; /* DSERR_ALLOCATED */
    case 0x80070057u: return 0x10u; /* E_INVALIDARG */
    case 0x88780046u: return 0x20u; /* DSERR_INVALIDCALL */
    case 0x88780096u: return 0x04u; /* DSERR_BUFFERLOST */
    default: return 0x40u;
    }
}

/* the ring position that is a whole number of buffers ahead of a negative distance */
static int32_t unwrap(int32_t d)
{
    if (d < 0)
    {
        const uint32_t whole = (uint32_t)(((uint64_t)(uint32_t)(-1 - d) * 0xaaaaaaabu) >> 49) + 1u;
        d += (int32_t)(whole * RING_BYTES);
    }
    return d;
}

static uint32_t sound_stream_thread_second(Guest* g, uint32_t sp0, uint32_t start)
{
    const uint32_t frame = sp0 - 0x34u;
    const uint32_t ptr1 = sp0 - 0x0cu, ptr2 = sp0 - 0x10u, bytes2 = sp0 - 0x14u, bytes1 = sp0 - 0x18u;
    const uint32_t play_cursor = sp0 - 0x18u, write_cursor = sp0 - 0x14u;
    const uint32_t level_a = sp0 - 0x20u, level_b = sp0 - 0x1cu;
    const uint32_t stream = rd32(start + T_STREAM);
    const uint32_t lock = stream + S_LOCK;
    uint32_t flags = 0u;
    uint32_t tail = 0u; /* the original's [esp+0x2c]: set once the stream is playing out its tail */
    uint32_t want;      /* the original's [esp+0x14] */
    uint32_t ring;      /* the staging block (ebx) */
    uint32_t back;
    uint32_t old_done;

    g->esp = frame;
    wr32(stream + S_CODEC_HANDLE, 0u);
    cow_thiscall(g, COW_IMG(SND_LOCK_ENTER), lock, 0);
    wr32(stream + S_CLEAR16 + 0x0u, 0u);
    wr32(stream + S_CLEAR16 + 0x4u, 0u);
    wr32(stream + S_CLEAR16 + 0x8u, 0u);
    wr32(stream + S_CLEAR16 + 0xcu, 0u);

    /* ---- how much source makes the first block ---- */
    if (rd32(stream + S_CODEC) == 0u)
    {
        const uint32_t per_channel = cow_divu(g, 0x6000u, rd8(stream + S_CHANNELS));
        want = ((uint32_t)(rd8(stream + S_CHANNELS) >> 1) + 1u) * per_channel;
        if ((int32_t)want <= 0)
            goto no_size;
    }
    else if (rd32(stream + S_CODEC) == 3u)
    {
        uint32_t blocks;
        switch (rd8(stream + S_CHANNELS))
        {
        case 1: wr32(stream + S_CODEC_BLOCK, 0x130u); wr32(stream + S_CODEC_PARAM, 0x69u); wr32(stream + S_CODEC_CHANNELS, 1u); break;
        case 2: wr32(stream + S_CODEC_BLOCK, 0xc0u); wr32(stream + S_CODEC_CHANNELS, 2u); wr32(stream + S_CODEC_PARAM, 0x42u); break;
        default: wr32(stream + S_CODEC_BLOCK, 0x180u); wr32(stream + S_CODEC_PARAM, 0x84u); wr32(stream + S_CODEC_CHANNELS, 1u); break;
        }
        blocks = (cow_divs(g, BLOCK_BYTES, rd8(stream + S_BLOCK_ALIGN)) >> 11) + 8u;
        want = rd32(stream + S_CODEC_BLOCK) * blocks;
        if ((int32_t)cow_cdecl(g, COW_IMG(CODEC_OPEN), 1, stream + S_CODEC_HANDLE) < 0)
            want = 0u;
        else if ((int32_t)cow_cdecl(g, COW_IMG(CODEC_CONFIGURE), 3, rd32(stream + S_CODEC_HANDLE),
                                    rd32(stream + S_CODEC_CHANNELS), rd32(stream + S_CODEC_PARAM)) < 0)
            want = 0u;
        else
            cow_cdecl(g, COW_IMG(CODEC_ATTACH), 2, rd32(stream + S_CODEC_HANDLE), stream + S_CODEC_STATE);
        wr32(stream + S_CODEC_POS, 0u);
        cow_thiscall(g, COW_IMG(SND_REWIND), lock, 1, rd32(stream + S_REWIND_ARG));
        if ((int32_t)want <= 0)
            goto no_size;
    }
    else
        want = BLOCK_BYTES; /* raw: no size check */

    /* ---- fill the first block and start the ring looping ---- */
    ring = new_bytes(g, BLOCK_BYTES);
    if (ring == 0u)
    {
        wr32(start + T_RUN, 0u);
        flags = 1u;
    }
    else
    {
        uint32_t hr;
        const uint32_t source = new_bytes(g, want);
        if (source == 0u)
            flags = 2u;
        else
        {
            cow_cdecl(g, COW_IMG(SND_DECODE), 4, stream, source, ring, BLOCK_BYTES);
            delete_bytes(g, source);
        }

        hr = dsb(g, stream, DSB_LOCK, 7, 0u, BLOCK_BYTES, ptr1, bytes1, ptr2, bytes2, 0u);
        if (hr == 0u)
        {
            guest_copy(rd32(ptr1), ring, rd32(bytes1));
            if (rd32(ptr2) != 0u)
                guest_copy(rd32(ptr2), ring + rd32(bytes1), rd32(bytes2));
            dsb(g, stream, DSB_UNLOCK, 4, rd32(ptr1), rd32(bytes1), rd32(ptr2), rd32(bytes2), 0, 0, 0);
            dsb(g, stream, DSB_SET_POSITION, 1, 0u, 0, 0, 0, 0, 0, 0);

            wr32(level_a, (uint32_t)((int32_t)rd32(stream + S_LEVEL_A) >> 12));
            wr32(level_b, (uint32_t)((int32_t)rd32(stream + S_LEVEL_B) >> 12));
            cow_cdecl(g, COW_IMG(SND_SET_VOLUME_PAN), 2, level_a, level_b);
            g->esp = frame - 8u; /* the arguments of these three calls are popped together, after the last */
            cow_cdecl(g, COW_IMG(SND_APPLY_A), 2, rd32(stream + S_BUFFER), rd32(level_a));
            g->esp = frame - 0x10u;
            cow_cdecl(g, COW_IMG(SND_APPLY_B), 2, rd32(stream + S_BUFFER), rd32(level_b));
            g->esp = frame;
            wr32(stream + S_WRITE_POS, BLOCK_BYTES);
            dsb(g, stream, DSB_PLAY, 3, 0u, 0u, 1u, 0, 0, 0, 0);
        }
        else
        {
            wr32(start + T_RUN, 0u);
            flags |= lock_error_flag(hr);
        }
        delete_bytes(g, ring);
    }
    goto primed;

no_size:
    wr32(start + T_RUN, 0u);
    flags = 1u;

primed:
    /* ---- move the source position back by the part of the ring that is still empty ---- */
    if (rd32(stream + S_CODEC) == 3u)
        back = (RING_BYTES - rd32(stream + S_WRITE_POS)) >> 11;
    else
        back = cow_divu(g, RING_BYTES - rd32(stream + S_WRITE_POS), (uint32_t)rd8(stream + S_CHANNELS) * 2u);
    back = cow_divu(g, back, rd8(stream + S_BLOCK_ALIGN));
    wr32(stream + S_SOURCE_POS, rd32(stream + S_SOURCE_POS) - back);

    /* ---- keep it fed until someone clears the run flag ---- */
    while (rd32(start + T_RUN) != 0u)
    {
        int32_t played, written, blocks;
        uint32_t chunk, decoded, source;

        cow_stdcall(g, rd32(COW_IMG(IAT_SLEEP)), 1, 1u);
        if (rd32(start + T_RUN) == 0u)
            break;
        wr32(stream + S_TICKS, rd32(stream + S_TICKS) + 1u);
        if (dsb(g, stream, DSB_GET_POSITION, 2, play_cursor, write_cursor, 0, 0, 0, 0, 0) != 0u)
            continue;

        played = unwrap((int32_t)(rd32(play_cursor) - rd32(stream + S_WRITE_POS)));
        written = unwrap((int32_t)(rd32(write_cursor) - rd32(stream + S_WRITE_POS)));
        if (played > written)
        {
            /* the play cursor overtook us: restart one block behind it, on a block boundary */
            int32_t pos = (int32_t)(rd32(play_cursor) - BLOCK_BYTES);
            wr32(stream + S_WRITE_POS, (uint32_t)pos);
            if (pos < 0)
            {
                do
                    pos += (int32_t)RING_BYTES;
                while (pos < 0);
                wr32(stream + S_WRITE_POS, (uint32_t)pos);
            }
            pos = (int32_t)rd32(stream + S_WRITE_POS) / (int32_t)BLOCK_BYTES;
            wr32(stream + S_WRITE_POS, (uint32_t)pos);
            wr32(stream + S_WRITE_POS, (uint32_t)(pos * (int32_t)BLOCK_BYTES));
            played = (int32_t)BLOCK_BYTES;
        }

        blocks = played / (int32_t)BLOCK_BYTES;
        if (blocks > 2)
            blocks = 2;
        else if (blocks <= 0)
            goto loop_point;

        chunk = (uint32_t)blocks * BLOCK_BYTES;
        ring = new_bytes(g, (chunk >> 1) * 2u);
        if (ring == 0u)
        {
            wr32(start + T_RUN, 0u);
            flags |= 1u;
            goto loop_point;
        }

        /* how much source this chunk takes, and how far the source position moves */
        if (rd32(stream + S_CODEC) == 0u)
        {
            const uint32_t channels = rd8(stream + S_CHANNELS);
            const uint32_t frames = cow_divu(g, chunk, channels * 2u);
            wr32(stream + S_SOURCE_POS, rd32(stream + S_SOURCE_POS) + cow_divs(g, frames, rd8(stream + S_BLOCK_ALIGN)));
            decoded = ((uint32_t)(rd8(stream + S_CHANNELS) >> 1) + 1u) * frames;
        }
        else
        {
            const int32_t per = (int32_t)((uint32_t)(rd8(stream + S_BITS) >> 3) * rd8(stream + S_BLOCK_ALIGN));
            const int32_t samples = (int32_t)cow_divs(g, chunk, (uint32_t)per);
            wr32(stream + S_SOURCE_POS, rd32(stream + S_SOURCE_POS) + (uint32_t)samples);
            if (rd32(stream + S_CODEC) == 3u)
                decoded = rd32(stream + S_CODEC_BLOCK) * (uint32_t)(samples / 1024 + 8);
            else
                decoded = chunk;
        }
        source = new_bytes(g, decoded);
        if (source == 0u)
        {
            flags |= 2u;
            delete_bytes(g, ring);
            goto loop_point;
        }
        if (tail != 0u)
            ++tail;
        cow_cdecl(g, COW_IMG(SND_DECODE), 4, stream, source, ring, chunk);
        delete_bytes(g, source);

        {
            const uint32_t hr = dsb(g, stream, DSB_LOCK, 7, rd32(stream + S_WRITE_POS), chunk, ptr1, bytes1, ptr2, bytes2, 0u);
            if (hr == 0u)
            {
                guest_copy(rd32(ptr1), ring, rd32(bytes1));
                if (rd32(ptr2) != 0u)
                    guest_copy(rd32(ptr2), ring + rd32(bytes1), rd32(bytes2));
                dsb(g, stream, DSB_UNLOCK, 4, rd32(ptr1), rd32(bytes1), rd32(ptr2), rd32(bytes2), 0, 0, 0);
                wr32(stream + S_WRITE_POS, (uint32_t)(((int32_t)rd32(stream + S_WRITE_POS) + (int32_t)chunk) % (int32_t)RING_BYTES));
            }
            else
            {
                wr32(start + T_RUN, 0u);
                flags |= lock_error_flag(hr);
            }
        }
        delete_bytes(g, ring);

    loop_point:
        /* past the loop end: jump back to the loop start; a stream that does not loop ends here, except that
           codec 3 plays out 0x24000 bytes' worth of samples more */
        if ((int32_t)rd32(stream + S_SOURCE_POS) >= (int32_t)rd32(stream + S_LOOP_END))
        {
            if ((int32_t)rd32(stream + S_LOOP_START) >= 0)
                wr32(stream + S_SOURCE_POS, rd32(stream + S_LOOP_START) - rd32(stream + S_LOOP_END) + rd32(stream + S_SOURCE_POS));
            else
            {
                int32_t per, limit;
                if (rd32(stream + S_CODEC) != 3u)
                    break;
                tail = 1u;
                per = (int32_t)((uint32_t)(rd8(stream + S_BITS) >> 3) * rd8(stream + S_BLOCK_ALIGN));
                limit = (int32_t)cow_divs(g, TAIL_BYTES, (uint32_t)per) + (int32_t)rd32(stream + S_LOOP_END);
                if ((int32_t)rd32(stream + S_SOURCE_POS) >= limit)
                    break;
            }
        }
    }

    /* ---- done ---- */
    if (rd32(stream + S_CODEC_HANDLE) != 0u)
        cow_cdecl(g, COW_IMG(CODEC_CLOSE), 1, stream + S_CODEC_HANDLE);
    dsb(g, stream, DSB_STOP, 0, 0, 0, 0, 0, 0, 0, 0);
    old_done = rd32(stream + S_DONE_B);
    g->edx = old_done; /* loaded into edx at 102488ce and not touched again */
    wr32(stream + S_DONE_A, 0u);
    wr32(stream + S_DONE_B, 0xffffffffu);
    wr32(stream + S_THREAD, 0u);
    cow_thiscall(g, COW_IMG(SND_LOCK_ENTER), lock, 0);
    cow_cdecl(g, COW_IMG(SND_REPORT_END), 2, 0u, old_done);
    wr32(start + T_RUN, 0u);
    (void)tail;
    return flags != 0u ? (flags | 0x200u) : flags;
}

/* COW_CONTRACT ret=u32 stack_args=1 */
/* The thread procedure's own contract, stated by hand because no caller in the image calls it directly to
   witness it (it is started by CreateThread): one argument word, a u32 return, and edx nobody owns. */
/* COW_ADAPTER BEGIN - stdcall thread procedure, one argument, ret 4. The readability gate skips this block. */
void cow_adapter_102480e0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = sound_stream_thread_second(g, sp0, rd32(sp0 + 4u));
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
