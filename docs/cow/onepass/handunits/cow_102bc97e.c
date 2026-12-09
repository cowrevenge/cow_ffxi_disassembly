/* f_0x102bc97e - HAND UNIT. COW_OWNER: hand   station: hand-model lane

   Pulls the COMMAND WORD out of a script line and hands it to the object's two hooks.

     ebx  = [ebp+8]   the object: +0x6c the parse flags, +0x40 an optional callback
     esi  = [ebp+0xc] the line

   The flags at +0x6c are a pair of bits, and they are what the lifter could not decide for itself, so both
   are read straight off the object:

     neither 0x40000 nor 0x80000  -> the line is used unchanged, no copy at all
     0x80000 (TRIM)               -> the word is COPIED into the 16-byte local at [ebp-0x10] and terminated
     0x40000 (the other bit)      -> without 0x80000 it only moves the pointer along, it does not copy

   With a line that starts at '#', the word is the run from +1 up to the first space within the next fourteen
   characters, copied down over the '#', and terminated one past it; the `rep movsd` / `rep movsb` pair is the
   compiler's split of that copy into dwords and a tail, and it reads exactly `count` bytes, so the byte loop
   below reads exactly the same bytes and no more (a wider read could fault where the original does not). The
   terminator index is the counter register, NOT the count: when the count comes out of `dec eax` at or below
   zero the loop is skipped with the counter still 0, so the string is empty, and that is a different byte
   from buffer[count].

   Without the '#', TRIM instead synthesises the word "0".

   Then, in order, the optional callback at [ebx+0x40] as cdecl (ebx, the word) and 0x102bcb20 as cdecl
   (ebx, the word); both are followed by `pop ecx / pop ecx`, so the callee pops nothing - and the second of
   those pops is the last thing that touches ecx before the `ret`, which is why ecx is read back out of the
   stack here rather than left alone.

   The word lives at [ebp-0x10], which is GUEST stack (this function's own frame), because the two callees are
   handed a pointer to it - a host C array would not be an address they can read. EAX and EDX are both
   compared at the `ret` and neither is written here: the two callees leave them, so the unit returns what
   they left rather than a value it computed.

   WHAT THIS VERSION CHANGES, the lesson from 10321740 / 10152150 / 10139b00 (all three of which were sitting
   on it too):

     * the frame is built with real guest writes - `push ebp`, `sub esp,0x10`, `push ebx`, `push esi` - and
       taken down with real guest reads (`pop esi`, `pop ebx`, `leave`), because the judge compares the stack
       and the callee is handed an address into it;
     * every call is wrapped the way the recompiler wraps one: REGS_STORE, the call, REGS_LOAD. The callee at
       0x102bcb20 is handed this function's own ebx/esi/ebp/esp through g; with them kept in C locals it got
       the entry's;
     * COW_RET names each call's return site (0x102bc9fb, 0x102bca04), because a callee may keep the address
       it was called from (layout/cow_call.h:38).
*/
#include "cow.h"
#include "cow_call.h"

/* COW_CONTRACT ret=strict stack_args=2 */

#define COW_STORE()                                                    \
    do { g->eax = eax; g->ecx = ecx; g->edx = edx;                     \
         g->ebx = ebx; g->esi = esi; g->edi = edi;                     \
         g->ebp = ebp; g->esp = esp; } while (0)
#define COW_LOAD()                                                     \
    do { eax = g->eax; ecx = g->ecx; edx = g->edx;                     \
         ebx = g->ebx; esi = g->esi; edi = g->edi;                     \
         ebp = g->ebp; esp = g->esp; } while (0)

static void cow_copy_bytes(uint32_t dst, uint32_t src, uint32_t n)
{
    for (; n != 0u; ++dst, ++src, --n)
        wr8(dst, rd8(src));
}

void cow_fn_102bc97e(Guest* g, uint32_t sp0)
{
    uint32_t esp = sp0;
    uint32_t eax = g->eax, ecx = g->ecx, edx = g->edx, edi = g->edi;
    uint32_t ebx = g->ebx, esi = g->esi;
    uint32_t ebp;

    esp -= 4u; wr32(esp, g->ebp);                        /* 102bc97e push ebp */
    ebp = esp;                                           /* 102bc97f mov ebp,esp */
    esp -= 0x10u;                                        /* 102bc981 sub esp,0x10 - the 16-byte word buffer */
    esp -= 4u; wr32(esp, ebx);                           /* 102bc984 push ebx */
    ebx = rd32(ebp + 8u);                                /* 102bc985 mov ebx,[ebp+8]  the object */
    esp -= 4u; wr32(esp, esi);                           /* 102bc988 push esi */
    esi = rd32(ebp + 0xcu);                              /* 102bc989 mov esi,[ebp+0xc] the line */
    ecx = rd32(ebx + 0x6cu);                             /* 102bc98c mov ecx,[ebx+0x6c] the parse flags */
    const uint32_t buf = ebp - 0x10u;                    /* the word the callees are handed a pointer to */

    if ((ecx & 0xc0000u) != 0u)                          /* 102bc98f test ecx,0xc0000 / 102bc995 je */
    {
        if (rd8(esi) == 0x23u)                           /* 102bc997 cmp byte ptr [esi],0x23 ('#') */
        {
            eax = 1u;                                    /* 102bc99c..102bc99e xor eax,eax / inc eax */
            for (;;)                                     /* 102bc99f..102bc9a9 */
            {
                if (rd8(esi + eax) == 0x20u) break;      /* the first space, searched from +1 */
                ++eax;
                if (eax >= 0xfu) break;                  /* cmp eax,0xf / jl - so 15 stops the scan */
            }
            if ((ecx & 0x80000u) == 0u)                  /* 102bc9ab test ecx,0x80000 / 102bc9b1 je */
            {
                esi = esi + eax;                         /* 102bc9d9 add esi,eax - no copy, just step past it */
                goto L_102bc9f0;
            }
            ecx = 0u;                                    /* 102bc9b3 xor ecx,ecx - the terminator index */
            --eax;                                       /* 102bc9b5 dec eax */
            if ((int32_t)eax > 0)                        /* 102bc9b6 test eax,eax / 102bc9b8 jle */
            {
                ecx = eax;                               /* 102bc9ba mov ecx,eax */
                esp -= 4u; wr32(esp, edi);               /* 102bc9bc push edi - the copy uses edi, so the
                                                            machine saves it here and pops it at 102bc9d1 */
                edx = ecx;                               /* 102bc9bd mov edx,ecx - and EDX is compared at the
                                                            ret, so this value is part of what the function
                                                            leaves behind unless a callee changes it */
                ++esi;                                   /* 102bc9bf inc esi - skips the '#', and it is never
                                                            restored: 102bc9ed overwrites esi with the buffer */
                {
                    uint32_t d = ebp - 0x10u;             /* 102bc9c0 lea edi,[ebp-0x10] */
                    uint32_t s = esi;
                    uint32_t n = ecx;                     /* 102bc9c3 shr ecx,2 / 102bc9c6 rep movsd */
                    for (; n >= 4u; n -= 4u) { wr32(d, rd32(s)); d += 4u; s += 4u; }
                    n = edx & 3u;                         /* 102bc9c8 mov ecx,edx / 102bc9ca and ecx,3 */
                    for (; n != 0u; --n) { wr8(d, rd8(s)); ++d; ++s; }   /* 102bc9cd rep movsb */
                }
                ecx = eax;                               /* 102bc9cf mov ecx,eax - the COUNTER is reloaded from
                                                            eax, so the terminator index is the count this path
                                                            copied; when the path was skipped ecx stayed 0,
                                                            which is what makes "# x" the EMPTY word */
                (void)rd32(esp); esp += 4u;                       /* 102bc9d1 pop edi */
            }
            wr8(ebp + ecx - 0x10u, (uint8_t)(rd8(ebp + ecx - 0x10u) & 0u));   /* 102bc9d2 and byte,[ebp+ecx-0x10],0 */
            esi = buf;                                   /* 102bc9ed lea esi,[ebp-0x10] */
        }
        else if ((ecx & 0x80000u) != 0u)                 /* 102bc9dd test ecx,0x80000 / 102bc9e3 je */
        {
            wr8(ebp - 0xfu, (uint8_t)(rd8(ebp - 0xfu) & 0u));   /* 102bc9e5 and byte ptr [ebp-0xf],0 - FIRST */
            wr8(ebp - 0x10u, 0x30u);                     /* 102bc9e9 mov byte ptr [ebp-0x10],0x30 ('0') */
            esi = buf;                                   /* 102bc9ed */
        }
    }

L_102bc9f0: ;
    /* 102bc9f0..102bc9fc: the object's own hook, if it has one */
    {
        uint32_t cb = rd32(ebx + 0x40u);
        if (cb != 0u)
        {
            esp -= 4u; wr32(esp, esi);                   /* 102bc9f7 push esi */
            esp -= 4u; wr32(esp, ebx);                   /* 102bc9f8 push ebx */
            COW_STORE();
            COW_RET(0x102bc9fbu);
            cow_stdcall(g, cb, 0);                       /* 102bc9f9 call eax - cdecl: the pops below are ours */
            COW_LOAD();
            ecx = rd32(esp); esp += 4u;                  /* 102bc9fb pop ecx */
            ecx = rd32(esp); esp += 4u;                  /* 102bc9fc pop ecx */
        }
    }
    /* 102bc9fd..102bca05: then the common tail */
    esp -= 4u; wr32(esp, esi);                            /* 102bc9fd push esi */
    esp -= 4u; wr32(esp, ebx);                            /* 102bc9fe push ebx */
    COW_STORE();
    COW_RET(0x102bca04u);
    cow_stdcall(g, COW_IMG(0x102bcb20u), 0);              /* 102bc9ff */
    COW_LOAD();
    ecx = rd32(esp); esp += 4u;                           /* 102bca04 pop ecx */
    ecx = rd32(esp); esp += 4u;                           /* 102bca05 pop ecx */

    /* 102bca06..102bca09: pop esi / pop ebx / leave / ret */
    esi = rd32(esp); esp += 4u;                           /* 102bca06 pop esi - the word the push at 102bc988
                                                            saved, i.e. the entry's esi: what a callee did to
                                                            g->esi is undone here, the way the machine undoes
                                                            it, and the ret's REGS_STORE then publishes that */
    ebx = rd32(esp); esp += 4u;                           /* 102bca07 pop ebx */
    esp = ebp;                                            /* 102bca08 leave */
    ebp = rd32(esp); esp += 4u;
    /* the ret's REGS_STORE publishes every local, so the frame the callee may have moved is what stands */
    g->eax = eax; g->ecx = ecx; g->edx = edx;
    g->ebx = ebx; g->esi = esi; g->edi = edi;
    g->ebp = ebp; g->esp = esp;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102bc97e(Guest* g)
{
    const uint32_t sp0 = g->esp;      /* [sp0] is the return address; stack argument i is rd32(sp0 + 4 + 4*i) */
    cow_fn_102bc97e(g, sp0);
    rt_return(g, g->eax, 0u);                             /* 102bca09: bare ret - the CALLER pops the two words */
}
/* COW_ADAPTER END */
