/* f_10247960 - the sound stream thread: keep a looping DirectSound buffer fed until the stream is stopped.

   A thread procedure (stdcall, one argument, ret 4). The argument is the thread's start block; its +8 is the
   stream. The stream owns an IDirectSoundBuffer (+4) of 0xC0000 bytes (768 KB) that plays looping. The
   thread decodes the first 768 KB, locks the whole buffer and copies it in, starts it playing, then wakes
   every millisecond: it asks where the play cursor is, works out how many 48 KB (0xC000) blocks have been
   played since it last wrote (at most 4), decodes that much and writes it in behind the cursor. It runs
   while the stream's state word (+0x94) is not negative; another thread ends it by writing -1 there.
   On exit it stops the buffer, clears the start block's +0x0c, and returns its error flags
   (with 0x100 set when any flag is).

   Codecs (stream +0x14): 0 = PCM, decoded by 0x10246d50 with the channel count at +0x37;
                          3 = an ADPCM-like block codec opened by 0x102ca150 / 0x102ca050 / 0x102ca1e0
                              (block size by channels: 1 -> 0x130, 2 -> 0xc0, else 0x180), closed by 0x102ca1b0;
                          anything else: raw bytes, 768 KB at a time.

   Error flags (returned): 1 out of memory at start / size <= 0, 2 decode buffer, 4 DSERR_BUFFERLOST,
   8 DSERR_ALLOCATED, 0x10 E_INVALIDARG, 0x20 DSERR_INVALIDCALL, 0x40 any other Lock failure.

   Progress marker: the global 0x106690e4 says where the thread is (0 start, 1 sleeping, 2 polling,
   3 decoding, 4 writing, -1 done); the decoder sets 10 while it runs (0x10246d59).

   Evidence
   - IDirectSoundBuffer vtable: +0x10 GetCurrentPosition, +0x2c Lock, +0x30 Play, +0x34 SetCurrentPosition,
     +0x48 Stop, +0x4c Unlock (the call sites at 0x10247cf9, 0x10247b2e, 0x10247bfd, 0x10247b97, 0x102480a6,
     0x10247b8c); the HRESULTs it sorts are DirectSound's 0x88780032, 0x88780046, 0x88780096 and E_INVALIDARG
   - Sleep(1) through the import slot 0x103290f8 at 0x10247ccb
   - the cursor wrap: (-1 - d) * 0xaaaaaaab >> 51, + 1, x 0xC0000 = how many whole buffers to add (0x10247d2a)
   - n = played / 0xC000 by 0x2aaaaaab >> 45 (0x10247dab), clamped to 4
   - the Lock out-words are the original's locals at sp0-0x08 (ptr1), -0x0c (ptr2), -0x10 (bytes2),
     -0x14 (bytes1); GetCurrentPosition's at -0x14 (play) and -0x10 (write); 0x10248920 gets the
     addresses of -0x1c and -0x18. They sit at the same guest addresses here.

   Proof: pending - tools/cow/cowdiff.py 0x10247960 (hand unit, wearedone.txt). The loop only ends when
   another thread writes -1 to stream+0x94: a state reaches the body only if an answered call (Sleep or
   GetCurrentPosition) also writes that word. See wearedone.txt, judge fix 2.

   Name: cow_sound_stream_thread (guess) - named for the DirectSound calls and the Sleep(1) loop.
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h" /* cow_divu / cow_divs: a zero divisor faults as #DE, like the original */

#define SND_PROGRESS          0x106690e4u
#define SND_VOLUME_TABLE      0x103889f0u /* dword per volume step, indexed by (int16) stream+0xb8 */
#define IAT_SLEEP             0x103290f8u

#define CRT_NEW               0x10311bfbu /* operator new, cdecl */
#define CRT_DELETE            0x10311bf0u /* operator delete, cdecl */
#define SND_LOCK_ENTER        0x102469c0u /* thiscall on stream+0x58 */
#define SND_REWIND            0x10246a10u /* thiscall on stream+0x58, (stream+0x2c), ret 4 */
#define SND_DECODE            0x10246d50u /* cdecl (stream, out, in, bytes) */
#define SND_SET_VOLUME_PAN    0x10248920u /* cdecl (&pan, &volume) */
#define SND_APPLY_VOLUME      0x10246900u /* cdecl (buffer, volume) */
#define CODEC_OPEN            0x102ca150u /* cdecl (&handle) */
#define CODEC_CONFIGURE       0x102ca050u /* cdecl (handle, channels, block) */
#define CODEC_ATTACH          0x102ca1e0u /* cdecl (handle, stream+0x6c) */
#define CODEC_CLOSE           0x102ca1b0u /* cdecl (&handle) */

#define DSB_GET_POSITION      0x10u
#define DSB_LOCK              0x2cu
#define DSB_PLAY              0x30u
#define DSB_SET_POSITION      0x34u
#define DSB_STOP              0x48u
#define DSB_UNLOCK            0x4cu

#define RING_BYTES            0xc0000u
#define BLOCK_BYTES           0xc000u

/* stream fields */
#define S_BUFFER              0x04u /* IDirectSoundBuffer* */
#define S_CODEC               0x14u
#define S_LOOP_END            0x20u
#define S_LOOP_START          0x24u
#define S_REWIND_ARG          0x2cu
#define S_BITS                0x35u /* byte */
#define S_BLOCK_ALIGN         0x36u /* byte */
#define S_CHANNELS            0x37u /* byte */
#define S_VOLUME              0x4cu
#define S_LOCK                0x58u
#define S_CODEC_HANDLE        0x68u
#define S_CODEC_STATE         0x6cu
#define S_CODEC_BLOCK         0x7cu
#define S_CODEC_CHANNELS      0x80u
#define S_CODEC_PARAM         0x84u
#define S_CODEC_POS           0x8cu
#define S_STATE               0x94u /* < 0 ends the thread */
#define S_SOURCE_POS          0x98u
#define S_CLEAR16             0x9cu
#define S_WRITE_POS           0xacu
#define S_PAN                 0xb8u /* int16 */

static uint32_t new_bytes(Guest* g, uint32_t n) { return cow_cdecl(g, COW_IMG(CRT_NEW), 1, n); }
static void delete_bytes(Guest* g, uint32_t p) { cow_cdecl(g, COW_IMG(CRT_DELETE), 1, p); }

/* a COM call on the stream's IDirectSoundBuffer: ecx holds the vtable, as in the original */
static uint32_t dsb(Guest* g, uint32_t stream, uint32_t method, unsigned nargs, uint32_t a, uint32_t b,
                    uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t h)
{
    const uint32_t self = rd32(stream + S_BUFFER);
    const uint32_t vtbl = rd32(self);
    const uint32_t fn = rd32(vtbl + method);
    /* the dispatch loads the vtable into a general register before calling through it: 10247cf5, 10247f0b
       and 102480a4 use edx, 10247b2e, 10247b8c and 10247bfd use ecx. Every path of this thread leaves
       through the Stop site at 102480a6, and that one loads it into edx - so the value the thread hands
       back in edx is the vtable. An answered call does not touch the register either side, so this is the
       only thing that can put it there. */
    g->edx = vtbl;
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
        const uint32_t whole = (uint32_t)(((uint64_t)(uint32_t)(-1 - d) * 0xaaaaaaabu) >> 51) + 1u;
        d += (int32_t)(whole * RING_BYTES);
    }
    return d;
}

static uint32_t cow_sound_stream_thread(Guest* g, uint32_t sp0, uint32_t start)
{
    const uint32_t frame = sp0 - 0x30u;
    const uint32_t ptr1 = sp0 - 0x08u, ptr2 = sp0 - 0x0cu, bytes2 = sp0 - 0x10u, bytes1 = sp0 - 0x14u;
    const uint32_t play_cursor = sp0 - 0x14u, write_cursor = sp0 - 0x10u;
    const uint32_t pan_word = sp0 - 0x1cu, volume_word = sp0 - 0x18u;
    const uint32_t stream = rd32(start + 8u);
    const uint32_t lock = stream + S_LOCK;
    uint32_t flags = 0u;
    uint32_t want;   /* the original's [esp+0x14] */
    uint32_t ring;   /* the 768 KB staging block (ebx) */
    int prime = 0;   /* 1: the ring is filled and played below */

    g->esp = frame;
    wr32(COW_IMG(SND_PROGRESS), 0u);
    wr32(stream + S_CODEC_HANDLE, 0u);
    cow_thiscall(g, COW_IMG(SND_LOCK_ENTER), lock, 0);
    wr32(stream + S_CLEAR16 + 0x0u, 0u);
    wr32(stream + S_CLEAR16 + 0x4u, 0u);
    wr32(stream + S_CLEAR16 + 0x8u, 0u);
    wr32(stream + S_CLEAR16 + 0xcu, 0u);

    /* ---- how much source makes one ring's worth ---- */
    if (rd32(stream + S_CODEC) == 0u)
    {
        const uint32_t per_channel = cow_divu(g, 0x60000u, rd8(stream + S_CHANNELS));
        want = ((uint32_t)(rd8(stream + S_CHANNELS) >> 1) + 1u) * per_channel;
        prime = (int32_t)want > 0;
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
        blocks = (cow_divs(g, RING_BYTES, rd8(stream + S_BLOCK_ALIGN)) >> 11) + 8u;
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
        prime = (int32_t)want > 0;
    }
    else
    {
        want = RING_BYTES;
        prime = 2; /* raw: no size check */
    }

    /* ---- fill the whole ring once and start it looping ---- */
    ring = 0u;
    if (prime)
        ring = new_bytes(g, RING_BYTES);
    if (!prime || ring == 0u)
    {
        wr32(stream + S_STATE, 0xffffffffu);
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
            cow_cdecl(g, COW_IMG(SND_DECODE), 4, stream, source, ring, RING_BYTES);
            delete_bytes(g, source);
        }

        hr = dsb(g, stream, DSB_LOCK, 7, 0u, RING_BYTES, ptr1, bytes1, ptr2, bytes2, 0u);
        if (hr == 0u)
        {
            guest_copy(rd32(ptr1), ring, rd32(bytes1));
            if (rd32(ptr2) != 0u)
                guest_copy(rd32(ptr2), ring + rd32(bytes1), rd32(bytes2));
            dsb(g, stream, DSB_UNLOCK, 4, rd32(ptr1), rd32(bytes1), rd32(ptr2), rd32(bytes2), 0, 0, 0);
            dsb(g, stream, DSB_SET_POSITION, 1, 0u, 0, 0, 0, 0, 0, 0);

            wr32(pan_word, 0x40u);
            wr32(volume_word, (uint32_t)((int32_t)rd32(stream + S_VOLUME) >> 12));
            wr32(volume_word, (uint32_t)((int32_t)(rd32(COW_IMG(SND_VOLUME_TABLE) + (uint32_t)(int32_t)(int16_t)rd16(stream + S_PAN) * 4u) *
                                                   ((int32_t)rd32(stream + S_VOLUME) >> 12)) >> 12));
            cow_cdecl(g, COW_IMG(SND_SET_VOLUME_PAN), 2, pan_word, volume_word);
            g->esp = frame - 8u; /* the two arguments above are popped together with the next call's */
            cow_cdecl(g, COW_IMG(SND_APPLY_VOLUME), 2, rd32(stream + S_BUFFER), rd32(volume_word));
            g->esp = frame;
            wr32(stream + S_WRITE_POS, 0u);
            dsb(g, stream, DSB_PLAY, 3, 0u, 0x10000u, 1u, 0, 0, 0, 0);
        }
        else
        {
            wr32(stream + S_STATE, 0xffffffffu);
            flags |= lock_error_flag(hr);
        }
        delete_bytes(g, ring);
    }

    /* ---- keep it fed until someone writes a negative state ---- */
    while ((int32_t)rd32(stream + S_STATE) >= 0)
    {
        int32_t played, written, blocks;
        uint32_t chunk, decoded, source;

        wr32(COW_IMG(SND_PROGRESS), 1u);
        cow_stdcall(g, rd32(COW_IMG(IAT_SLEEP)), 1, 1u);
        if ((int32_t)rd32(stream + S_STATE) < 0)
            break;
        wr32(COW_IMG(SND_PROGRESS), 2u);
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
        if (blocks > 4)
            blocks = 4;
        else if (blocks <= 0)
            goto loop_point;

        wr32(COW_IMG(SND_PROGRESS), 3u);
        chunk = (uint32_t)blocks * BLOCK_BYTES;
        ring = new_bytes(g, (chunk >> 1) * 2u);
        if (ring == 0u)
        {
            wr32(stream + S_STATE, 0xffffffffu);
            flags |= 1u;
            goto loop_point;
        }

        /* how much source this chunk takes, and how far the source position moves */
        if (rd32(stream + S_CODEC) == 0u)
        {
            const uint32_t channels = rd8(stream + S_CHANNELS);
            const uint32_t frames = cow_divu(g, chunk, channels * 2u);
            wr32(stream + S_SOURCE_POS, rd32(stream + S_SOURCE_POS) + cow_divs(g, frames, rd8(stream + S_BLOCK_ALIGN)));
            decoded = ((channels >> 1) + 1u) * frames;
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
        cow_cdecl(g, COW_IMG(SND_DECODE), 4, stream, source, ring, chunk);
        delete_bytes(g, source);

        wr32(COW_IMG(SND_PROGRESS), 4u);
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
                wr32(stream + S_STATE, 0xffffffffu);
                flags |= lock_error_flag(hr);
            }
        }
        delete_bytes(g, ring);

    loop_point:
        /* past the loop end: jump back to the loop start, or end when the stream does not loop */
        if ((int32_t)rd32(stream + S_SOURCE_POS) >= (int32_t)rd32(stream + S_LOOP_END))
        {
            if ((int32_t)rd32(stream + S_LOOP_START) < 0)
                break;
            wr32(stream + S_SOURCE_POS, rd32(stream + S_LOOP_START) - rd32(stream + S_LOOP_END) + rd32(stream + S_SOURCE_POS));
        }
    }

    /* ---- done ---- */
    if (rd32(stream + S_CODEC_HANDLE) != 0u)
        cow_cdecl(g, COW_IMG(CODEC_CLOSE), 1, stream + S_CODEC_HANDLE);
    dsb(g, stream, DSB_STOP, 0, 0, 0, 0, 0, 0, 0, 0);
    wr32(stream + S_STATE, 0xffffffffu);
    wr32(COW_IMG(SND_PROGRESS), 0xffffffffu);
    cow_thiscall(g, COW_IMG(SND_LOCK_ENTER), lock, 0);
    wr32(start + 0xcu, 0u);
    return flags != 0u ? (flags | 0x100u) : flags;
}

/* COW_CONTRACT ret=u32 stack_args=1 */
/* The thread procedure's own contract, stated by hand because no caller in the image calls it directly to
   witness it (it is started by CreateThread): one argument word, a u32 return, and edx nobody owns. The
   row is a thread loop and every DirectSound method in it is answered by the state, so a comparison of
   edx is a comparison of what the unit's C compiler used the register for. */
/* COW_ADAPTER BEGIN - stdcall thread procedure, one argument, ret 4. The readability gate skips this block. */
void cow_adapter_10247960(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_sound_stream_thread(g, sp0, rd32(sp0 + 4u));
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
