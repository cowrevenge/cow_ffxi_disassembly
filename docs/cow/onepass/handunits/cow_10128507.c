#include "cow.h"
#include "cow_call.h"

/* SUMMARY: decodes a control-escaped string into 16-bit code units - 0x7f introduces a value class looked
   up in the table at 0x1012863c (which also picks how many input bytes the escape consumed), 0x1e/0x1f
   write the complement of the next byte into the output, anything else is handed to the two string helpers
   and may copy one raw byte out to the caller's byte buffer; it counts the units written and NUL-terminates
   both outputs.

   This is one of the 12 rows / 1,035 B the lifter refuses as `unresolved_register_or_overlay` because the
   decompiler prints `unaff_EBP`: EBP is never set here - it is the CALLER'S OUTPUT POINTER, an in-register
   argument. Written by hand from tools/cow/cow_row_facts.py 10128507 (97 instructions, 2 cdecl calls,
   0% x87 / 0% vector) and graded by tools/cow/cow_probe_trace.py; the judge decides, not this comment.

   Three things this row does that a careless unit gets wrong, all modelled here:
     * it pushes 3 registers but pops 4 (the last pop eats a caller word) and then `ret`, so the return
       address it uses is rd32(sp0 + 4) and the stack ends at sp0 + 8, not sp0 + 4;
     * it keeps its loop counter and limit IN THE CALLER'S ARGUMENT SLOTS [sp0+0xc] and [sp0+0x10], and
       advances [sp0+0x14] / decrements [sp0+0x18] as it copies - guest writes, and compared;
     * `movzx ax, byte[...]` writes only AX, so the following `neg eax` / `sub edx,eax` see the caller's
       stale upper 16 bits of eax - which means eax must be carried as a live value, not recomputed. */
/* COW_CONTRACT ret=strict stack_args=6 */
uint32_t cow_fn_10128507(Guest* g, uint32_t eax, uint32_t edx, uint32_t out16, uint32_t sp0,
                         uint32_t *out16_final)
{
    uint32_t cnt = eax - 1u;                              /* 1012850a lea ecx,[eax-1] */
    uint32_t bl = 0u;                                     /* 1012850d xor bl,bl (only the low byte survives) */
    uint32_t i = 0u, esi, al, cls, t;

    if (cnt == 0u)                                        /* 10128511 test ecx,ecx / jbe tail (ZF only) */
        goto tail;
    wr32(sp0 + 0x10u, cnt);                               /* 10128513 mov [esp+0x1c],ecx - the caller's arg4 */
    wr32(sp0 + 0x0cu, 0u);                                /* 10128517 mov [esp+0x18],edi - the caller's arg3 */
    esi = rd32(sp0 + 8u);                                 /* 10128521 mov esi,[esp+0x14] */

    for (;;)
    {
        al = rd8(esi);                                    /* 10128525 */
        if (al == 0u)
            goto tail;                                    /* 10128529 je 0x1012860c */

        if (al == 0x7fu)
        {
            /* 10128533 movzx ax,byte[esi+1]: the upper half of eax is the caller's, and `neg eax` uses it */
            eax = 0u - ((eax & 0xffff0000u) | rd8(esi + 1u));
            wr16(out16, (uint16_t)(eax & 0xffffu));       /* 1012853a mov [ebp],ax */
            eax = (uint32_t)(int32_t)(int8_t)rd8(esi + 1u);   /* 1012853e movsx eax,byte[esi+1] */
            eax += 5u;
            if (eax > 0x3du)                              /* 10128545 cmp eax,0x3d / ja 10128582 */
                esi += 1u;                                /*   edx is NOT touched on this path */
            else
            {
                cls = rd8(COW_IMG(0x1012863cu) + eax);    /* 1012854a xor edx,edx / 1012854c mov dl,[eax+t] */
                edx = cls;
                switch (cls)
                {
                    case 0u: esi += 2u; bl = 0u; break;   /* 0x1012857b */
                    case 1u: esi += 2u; bl = 1u; break;   /* 0x10128571 */
                    case 2u: esi += 2u; break;            /* 0x10128559 */
                    case 3u: esi += 3u; break;            /* 0x10128561 */
                    case 4u: esi += 4u; break;            /* 0x10128569 */
                    case 5u: esi += 1u; break;            /* 0x10128582 */
                    default:
                        /* The generated original does NOT jump through the table for an out-of-range class:
                           `switch (rd32(edx*4 + 0x10128624) - RD) { case 0x10128559..0x10128582: ...;
                           default: RT_BADJUMP(0x10128552u) }` (generated/all/funcs_020.c:62375), and
                           RT_BADJUMP is `rt_fatal(g, addr, "jump to an address with no translation")`
                           (runtime/guest.h:184). Calling the value instead ends the state a different way,
                           which is what the 45 asymmetric fuzz states were. */
                        rt_fatal(g, COW_IMG(0x10128552u), "jump to an address with no translation");
                        break;
                }
            }
        }
        else if (al == 0x1eu)
        {
            (void)((eax & 0xffff0000u) | rd8(esi + 1u));  /* 10128589 movzx ax,byte[esi+1] - ax only */
            edx = 0xff00u - eax;                          /* 1012858e mov edx,0xff00 / 10128593 sub edx,eax */
            esi += 2u;
            wr16(out16, (uint16_t)(edx & 0xffffu));       /* 10128598 mov [ebp],dx */
        }
        else if (al == 0x1fu)
        {
            (void)((eax & 0xffff0000u) | rd8(esi + 1u));  /* 101285a2 */
            edx = 0xfe00u - eax;                          /* 101285a7 / 101285ac */
            esi += 2u;
            wr16(out16, (uint16_t)(edx & 0xffffu));       /* 101285b1 */
        }
        else
        {
            uint32_t len = cow_cdecl(g, COW_IMG(0x1011da80u), 1, esi);   /* 101285b8 */
            eax = cow_cdecl(g, COW_IMG(0x1011d940u), 1, esi);            /* 101285c0 */
            edx = g->edx;                                                /* the callee's, not ours */
            wr16(out16, (uint16_t)(eax & 0xffffu));       /* 101285c8 mov [ebp],ax */
            if (bl != 0u)
            {
                uint32_t p = rd32(sp0 + 0x14u);
                if (p != 0u)
                {
                    uint32_t n = rd32(sp0 + 0x18u);
                    if (n != 0u)                                          /* 101285de jbe: only ZERO skips */
                    {
                        wr8(p, rd8(esi));                                 /* 101285e0-e2 */
                        wr32(sp0 + 0x14u, p + 1u);                        /* 101285e5 */
                        wr32(sp0 + 0x18u, n - 1u);                        /* 101285ee */
                    }
                }
            }
            esi += len;                                                   /* 101285f6 add esi,edi */
        }

        i = rd32(sp0 + 0x0cu) + 1u;                       /* 101285f8/101285ff: restore edi, then inc it */
        out16 += 2u;                                      /* 101285fc add ebp,2 */
        wr32(sp0 + 0x0cu, i);                             /* 10128602 mov [esp+0x18],edi */
        if (i < rd32(sp0 + 0x10u))                        /* 10128600 cmp edi,ecx / jb 0x10128525 */
            continue;
        break;
    }

tail:
    {
        uint32_t p = rd32(sp0 + 0x14u);                   /* 1012860c mov eax,[esp+0x20] */
        if (p != 0u)
            wr8(p, 0u);                                   /* 10128614 mov byte [eax],0 */
        *out16_final = out16;                             /* the [ebp] terminator is written by the adapter,
                                                             between `pop esi` and `pop ebx`, as 1012861b has it */
        g->edx = edx;
        return i;                                         /* 10128617 mov eax,edi */
    }
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10128507(Guest* g)
{
    const uint32_t sp0 = g->esp;      /* [sp0] is the return address; stack argument i is rd32(sp0 + 4 + 4*i) */
    uint32_t out16 = g->ebp, r;
    /* The frame IS behaviour here: a state with a bad esp faults on the first push, and a unit that never
       touched the stack would sail through it - which is exactly the 45 asymmetric fuzz states this row
       showed while the prologue was left out. 3 pushes, 4 pops, then `ret`: the last pop eats a caller word,
       so the return address this entry uses is rd32(sp0 + 4) and the stack ends at sp0 + 8. */
    g->esp -= 4u; wr32(g->esp, g->ebx);                   /* 10128507 push ebx */
    g->esp -= 4u; wr32(g->esp, g->esi);                   /* 10128508 push esi */
    g->esp -= 4u; wr32(g->esp, g->edi);                   /* 10128509 push edi */
    r = cow_fn_10128507(g, g->eax, g->edx, out16, sp0, &out16);
    { uint32_t v = rd32(g->esp); g->esp += 4u; g->edi = v; }   /* 10128619 pop edi */
    { uint32_t v = rd32(g->esp); g->esp += 4u; g->esi = v; }   /* 1012861a pop esi */
    wr16(out16, 0u);                                      /* 1012861b mov word [ebp],0 */
    { uint32_t v = rd32(g->esp); g->esp += 4u; g->ebx = v; }   /* 10128621 pop ebx */
    { uint32_t v = rd32(g->esp); g->esp += 4u; g->ebp = v; }   /* 10128622 pop ebp - no push behind it */
    rt_return(g, r, 0u);                                  /* ret, from sp0 + 4 */
}
/* COW_ADAPTER END */
