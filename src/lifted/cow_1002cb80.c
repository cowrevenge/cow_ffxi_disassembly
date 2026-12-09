#include "cow.h"
#include "cow_call.h"

/* SUMMARY: walks an XInput-style controller state packet - a run of 16-bit tags terminated by 0xffff - and
   for each tag either advances past a fixed block, copies 11 dwords out to decide a button remap (setting
   bit 11 of the button word and self+0x69), or resolves a value/position tag by advancing over `e` entries
   and writing the summed index back through *pp; returns whether *pp ended up non-zero, with the original's
   upper 24 bits left in place exactly as `setne al` leaves them.

   Written by hand from tools/cow/cow_row_facts.py 1002cb80 (99 instructions, `ret 8`, ZERO calls, 0% x87) -
   chosen from tools/cow/cow_model_queue.py, which ranks the 62 no-unit rows by tractability after
   tools/cow/cow_missing_units.py showed none of them is recoverable from history. */
/* COW_CONTRACT ret=u32 stack_args=2 */
uint32_t cow_fn_1002cb80(Guest* g, uint32_t self, uint32_t p, uint32_t pp)
{
    uint32_t blk[11];                                     /* the `rep movsd` of 11 dwords - dead stack, the
                                                             original writes it below its own esp and never
                                                             passes its address anywhere, so it is not
                                                             compared; only the bytes it READS matter */
    uint32_t i, w, kind, u, cx, esi;

    for (;;)
    {
        w = rd16(p);                                      /* 1002cb90 / 1002cc91 mov ax,[edx] */
        if (w == 0xffffu)
            break;                                        /* 1002cb97 je 0x1002cca1 -> the epilogue */

        if ((int32_t)(int16_t)w < 0)                      /* 1002cba0 test ah, ah / jns */
        {
            kind = (w >> 4) & 0xfu;                       /* 1002cba4 shr eax,4 / and eax,0xf */
            if (kind == 0u)
            {
                p += 0x12u;                               /* 1002cc1e add edx,0x12 */
                continue;
            }
            if (kind != 1u)
                continue;                                 /* 1002cbb0 jne 0x1002cc91: no advance at all */

            for (i = 0; i < 11u; ++i)                     /* 1002cbc4 rep movsd, ecx = 0xb, from edx+2 */
                blk[i] = rd32(p + 2u + 4u * i);
            u = (blk[3] >> 8) & 0xfu;                     /* 1002cbc6 mov eax,[esp+0x20] (= blk[3]) */
            if ((blk[7] & 0xffffu) != 0u && u == 4u)      /* 1002cbd0 cmp word [esp+0x30],0 (= blk[7]) */
            {
                uint32_t v = rd16(p + 2u + 0xcu);         /* 1002cbdd mov ax,[ebp+0xc], ebp = p+2 */
                v = (v & 0xf8ffu) | 0x800u;               /* 1002cbe5 and eax,0xf8ff / 1002cbea or ah,8 */
                wr16(p + 2u + 0xcu, v);                   /* 1002cbf0 mov [ebp+0xc],ax - a guest write */
                wr8(self + 0x69u, 1u);                    /* 1002cbf4 mov byte [ecx+0x69],1 */
            }
            else if (u == 1u || u == 2u || u == 3u || u == 4u)
            {
                wr8(self + 0x69u, 1u);                    /* 1002cc15 */
            }
            p += 0x2eu;                                   /* 1002cbf8 -> 1002cc19 add edx,0x2e */
            continue;
        }

        cx = rd16(p + 2u);                                /* 1002cc23 mov cx,[edx+2] */
        if (w == 0x54u)                                   /* 1002cc3a cmp eax,0x54 / jne again */
        {
            uint32_t e = cx & 0xffffu;                    /* 1002cc3f mov eax,ecx / 1002cc43 and eax,0xffff */
            esi = rd32(pp) + 3u * e;                      /* 1002cc41 / 1002cc48 / 1002cc4e  *pp += 3e */
            wr32(pp, esi);                                /* 1002cc8f mov [ebx],esi */
            p += 30u * e + 4u;                            /* 1002cc50 / 1002cc53  edx + (15e)*2 + 4 */
            continue;
        }
        if (w == 0x43u)                                   /* 1002cc35 cmp eax,0x43 / je */
        {
            p += 10u * (cx & 0xffffu) + 4u;               /* 1002cc5f lea ecx,[ecx+ecx*4] / +4, x2 */
            continue;
        }
        if (w == 0x4353u)                                 /* 1002cc33 cmp eax,0x4353 / je */
        {
            p += 2u * (cx & 0xffffu) + 0xcu;              /* 1002cc6e */
            continue;
        }
        if (w == 0x5453u)                                 /* 1002cc74 (the jg arm) cmp eax,0x5453 */
        {
            uint32_t e = cx & 0xffffu;
            wr32(pp, rd32(pp) + e + 2u);                  /* 1002cc7b / 1002cc83 / 1002cc89 / 1002cc8f */
            p += 10u * e + 0x18u;                         /* 1002cc86 lea ecx,[ecx+ecx*4] / 1002cc8b */
            continue;
        }
        /* 1002cc3d / 1002cc79: a tag nobody handles - the loop just reads the next word from the same place,
           which is why an unhandled tag spins until the caller's packet ends in 0xffff */
    }

    /* 1002cca1: mov eax,[ebx] / test eax,eax / setne al - only AL is written, so the top 24 bits of the
       result are the value itself, exactly as Ghidra's CONCAT31 shows. */
    {
        uint32_t v = rd32(pp);
        return (v & 0xffffff00u) | ((v != 0u) ? 1u : 0u);
    }
}

/* COW_ADAPTER BEGIN */
void cow_adapter_1002cb80(Guest* g)
{
    const uint32_t sp0 = g->esp;      /* [sp0] is the return address; stack argument i is rd32(sp0 + 4 + 4*i) */
    uint32_t self = g->ecx;                                   /* 1002cb8c mov [esp+4],ecx */
    uint32_t p = rd32(sp0 + 4u + 0x0u);                        /* 1002cb83 mov edx,[esp+0x34] */
    uint32_t pp = rd32(sp0 + 4u + 0x4u);                       /* 1002cb88 mov ebx,[esp+0x3c] */
    const uint32_t cow_in_ebx = g->ebx, cow_in_esi = g->esi;
    const uint32_t cow_in_edi = g->edi, cow_in_ebp = g->ebp;
    uint32_t r = cow_fn_1002cb80(g, self, p, pp);
    g->ebx = cow_in_ebx;              /* push ebx / push ebp / push esi / push edi, all popped back */
    g->esi = cow_in_esi;
    g->edi = cow_in_edi;
    g->ebp = cow_in_ebp;
    g->esp = sp0;                     /* add esp,0x30 and the pops leave it exactly where it was */
    rt_return(g, r, 8u);              /* 1002ccac ret 8 */
}
/* COW_ADAPTER END */
