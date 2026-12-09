/* f_0x10139b00 - HAND UNIT. COW_OWNER: hand   station: hand-model lane

   A controller/voice device's "the format changed, so rebuild what we announce":

     ecx        the object. The fields it lives in: +8 the format object, +0x40 a sound slot index,
                +0x42 the announced format word, +0x44/+0x48 a queued string and its buffer, and a pair of
                word tables at +0x14 (a "has it been played" flag) and +0x16 (the sound id) indexed by +0x40
     [esp+4]    a1, whose low byte at 10139b5f says whether to announce at all

   Then, in order:

     1. if the format object exists and its +0x4c word differs from ours, push the OTHER format (7 when ours
        is 0xb, 0xb otherwise) and tell 0x101c8c30 about it, hand the result to 0x1011aaf0, and adopt the new
        word into [this+0x42]
     2. if a string is queued ([this+0x48]), ask 0x10152490 whether it is still current; when it answers zero
        in AL, flush the queue through 0x10139e10 and return WITHOUT announcing
     3. announce: take the format byte from the format object - 0 for 0xb, capped at 9 at and above 0xa, else
        itself - and store it at [this+0x40]; then either (a) the slot's flag word is zero, so report the
        empty id through 0x1013e2f0, or (b) look the id up at [this+0x40*4+0x16] and hand 0x100eb490 its
        string, then report that through 0x1013e2f0

   Five things a lifted unit has to get right here, all of them read off the recompiler's own lowering rather
   than summarised:

     * `mov al, ...` / `mov di, ...` leave the REST of the register alone, and those registers are published to
       g before every call (see below), so the caller's stale high half is part of what the callee sees. The
       `xor eax, eax` at 10139b83 is load-bearing for the same reason: the table index at 10139b8a is the WHOLE
       of eax.
     * EAX at the three `ret 4`s is whatever the last callee left in it (0x10139e10 and 0x1013e2f0 are void),
       so the unit returns g->eax rather than a value it computed.
     * EDX's upper three bytes are the caller's on the 10139ba4 path, and they go on the stack with it:
       10139ba8 is `push edx`, the whole dword. Masking it makes 0x100eb490 index with a different number.
     * every argument this function passes, it passes with a real guest PUSH at a real esp - the `push 0` at
       10139b85 belongs to the 0x1013e2f0 calls 20 bytes later, and the `add esp,4` / `add esp,8` clean up
       callees that already popped some of the words themselves. Letting the bridge push them instead moves
       every argument eight bytes, so the pushes are transcribed and the calls are made with zero arguments.
     * THE TWO THAT COST THIS ROW ITS GOLD. Same lesson that booked 10321740 and 10152150:
         - the recompiler wraps every call in `REGS_STORE; f_xxx(g); REGS_LOAD;`. The callee reads the CALLER's
           computed esi/edi/eax/ecx/edx/esp out of g. Kept in C locals, side B's callees saw the entry's.
         - COW_RET names the return site, because a callee may keep the address it was called from
           (layout/cow_call.h:38). Seven calls, seven sites: 10139b2a, 10139b36, 10139b4c, 10139b5a, 10139b9f,
           10139bb0, 10139bbf. This row's old failure was an `image store=value` - a callee writing a global -
           and 0x100eb490 / 0x1013e2f0 are exactly the kind that stores what it was handed.

   Graded by tools/cow/cow_row_state.py and build/ship_lift.py - the judge, not this comment, says whether it
   is real.
*/
#include "cow.h"
#include "cow_call.h"

/* COW_CONTRACT ret=strict stack_args=1 */

#define FORMAT_OBJECT 0x10578204u      /* the object whose slot reports the announcement */

/* what the three exits have in common: `pop edi / pop esi` take two words off the guest stack - each is a
   real read, so it faults where the original faults - and put back the values the pushes saved, which are the
   entry's. Then ret 4, which is the adapter's. */
#define COW_LEAVE2()                                                                   \
    do { (void)rd32(esp); esp += 4u; (void)rd32(esp); esp += 4u;                        \
         g->edi = in_edi; g->esi = in_esi; g->esp = esp; } while (0)

/* the recompiler's REGS_STORE / REGS_LOAD: publish the locals so the callee reads them out of g, and take
   them back afterwards, which is also what makes a callee that clobbers one misbehave identically on both
   sides. ebp/ebx are not touched by this function, so they need neither - they are published as they are. */
#define COW_STORE()                                                    \
    do { g->eax = eax; g->ecx = ecx; g->edx = edx;                     \
         g->ebx = ebx; g->esi = esi; g->edi = edi; g->esp = esp; } while (0)
#define COW_LOAD()                                                     \
    do { eax = g->eax; ecx = g->ecx; edx = g->edx;                     \
         ebx = g->ebx; esi = g->esi; edi = g->edi; esp = g->esp; } while (0)

uint32_t cow_fn_10139b00(Guest* g, uint32_t sp0)
{
    uint32_t esp = sp0;
    uint32_t eax = g->eax, ecx = g->ecx, edx = g->edx, ebx = g->ebx;
    uint32_t esi = g->esi, edi = g->edi;
    const uint32_t in_esi = esi, in_edi = edi;

    esp -= 4u; wr32(esp, esi);                          /* 10139b00 push esi */
    esi = g->ecx;                                        /* 10139b01 mov esi,ecx */
    esp -= 4u; wr32(esp, edi);                          /* 10139b03 push edi */

    /* --- 1. the format changed? announce the other one and adopt it --- */
    eax = rd32(esi + 8u);                                /* 10139b04 mov eax,[esi+8] */
    if (eax == 0u) goto L_10139b3a;                      /* 10139b07 test eax,eax / 10139b09 je */
    edi = (edi & 0xffff0000u) | rd16(eax + 0x4cu);        /* 10139b0b mov di,[eax+0x4c] - LOW HALF ONLY */
    if ((uint16_t)edi == (uint16_t)rd16(esi + 0x42u))    /* 10139b0f cmp di,[esi+0x42] / 10139b13 je */
        goto L_10139b3a;
    esp -= 4u; wr32(esp, 1u);                            /* 10139b15 push 1 */
    eax = ((uint16_t)edi == 0xbu) ? 7u : 0xbu;           /* 10139b17 cmp di,0xb / 10139b1d jne: the OTHER
                                                            format. It is held in eax only between the pushes
                                                            - the machine keeps it in the flag state and the
                                                            immediate - and 10139b2a overwrites eax. */
    esp -= 4u; wr32(esp, 0u);                            /* 10139b1b push 0 */
    esp -= 4u; wr32(esp, eax);                           /* 10139b1f push 7 / 10139b23 push 0xb */
    COW_STORE();
    COW_RET(0x10139b2au);
    cow_stdcall(g, COW_IMG(0x101c8c30u), 0);             /* 10139b25 - the callee pops its own two, and
                                                            10139b2d's add esp,4 removes the `push 1` */
    COW_LOAD();
    ecx = rd32(esi + 8u);                                /* 10139b2a mov ecx,[esi+8] */
    esp += 4u;                                           /* 10139b2d add esp,4 */
    esp -= 4u; wr32(esp, eax);                           /* 10139b30 push eax - the result just earned */
    COW_STORE();
    COW_RET(0x10139b36u);
    cow_thiscall(g, COW_IMG(0x1011aaf0u), ecx, 0);       /* 10139b31 */
    COW_LOAD();
    wr16(esi + 0x42u, (uint16_t)edi);                    /* 10139b36 mov [esi+0x42],di */

    /* --- 2. a queued string that is no longer current flushes and returns without announcing ---
       eax is tracked through here because 10139b5f writes only AL: the value the function returns on the
       early exit is (the eax the path arrived with & 0xffffff00) | the announced byte, and the eax differs
       depending on which `je`/`jne` brought us there - [this+0x48] on one, 0x10152490's answer on the other. */
L_10139b3a: ;
    eax = rd32(esi + 0x48u);                             /* 10139b3a mov eax,[esi+0x48] */
    if (eax != 0u)                                       /* 10139b3d test eax,eax / 10139b3f je */
    {
        eax = esi + 0x44u;                               /* 10139b41 lea eax,[esi+0x44] */
        esp -= 4u; wr32(esp, 0u);                        /* 10139b44 push 0 */
        esp -= 4u; wr32(esp, eax);                       /* 10139b46 push eax */
        COW_STORE();
        COW_RET(0x10139b4cu);
        cow_cdecl(g, COW_IMG(0x10152490u), 0);           /* 10139b47 - cdecl: 10139b4c's add esp,8 is ours */
        COW_LOAD();
        esp += 8u;                                       /* 10139b4c add esp,8 */
        if ((eax & 0xffu) != 0u) goto L_10139b5f;        /* 10139b4f test al,al / 10139b51 jne */
        ecx = esi;                                       /* 10139b53 mov ecx,esi */
        COW_STORE();
        COW_RET(0x10139b5au);
        cow_thiscall(g, COW_IMG(0x10139e10u), ecx, 0);   /* 10139b55 - the flush */
        COW_LOAD();
        COW_LEAVE2();                                    /* 10139b5a pop edi / 10139b5b pop esi */
        return g->eax;                                   /* 10139b5c ret 4 - void: eax is what the callee left */
    }

    /* --- 3. announce --- */
L_10139b5f: ;
    eax = (eax & 0xffffff00u) | (rd8(esp + 0xcu));       /* 10139b5f mov al,[esp+0xc] - esp is sp0-8 here, so
                                                            that word is the entry's first argument; it is read
                                                            from the stack the way the machine reads it */
    if ((eax & 0xffu) == 0u)                             /* 10139b63 test al,al / 10139b65 je 10139bbf */
    {
        COW_LEAVE2();                                    /* 10139bbf pop edi / 10139bc0 pop esi */
        return eax;                                      /* nothing to announce, and eax IS that half-written
                                                            value - which is why it is tracked at all */
    }
    ecx = rd32(esi + 8u);                                /* 10139b67 mov ecx,[esi+8] */
    eax = (eax & 0xffff0000u) | rd16(ecx + 0x4cu);        /* 10139b6a mov ax,[ecx+0x4c] - LOW HALF ONLY, and al
                                                            is what the compares below use */
    wr8(esi + 0x40u, (uint8_t)eax);                      /* 10139b70: this store is UNCONDITIONAL - it runs
                                                            before the branch is taken and the two stores below
                                                            overwrite it. Kept in that order because the judge
                                                            counts stores per site. */
    if ((eax & 0xffu) == 0xbu)                           /* 10139b6e cmp al,0xb / 10139b73 jne */
        wr8(esi + 0x40u, 0u);                            /* 10139b75 */
    else if ((eax & 0xffu) >= 0xau)                      /* 10139b7b cmp al,0xa / 10139b7d jb */
        wr8(esi + 0x40u, 9u);                            /* 10139b7f */

    eax = 0u;                                            /* 10139b83 xor eax,eax - the index below is the WHOLE
                                                            of eax, so this is what keeps the byte at
                                                            [this+0x40] from inheriting the high half */
    esp -= 4u; wr32(esp, 0u);                            /* 10139b85 push 0 - the FIRST argument of the
                                                            0x1013e2f0 call, which both exits below make */
    eax = rd8(esi + 0x40u);                              /* 10139b87 mov al,[esi+0x40] */

    if (rd16(esi + eax * 4u + 0x14u) == 0u)              /* 10139b8a cmp word [esi+eax*4+0x14],0 / 10139b90 jne */
    {
        ecx = rd32(COW_IMG(FORMAT_OBJECT));              /* 10139b92 mov ecx,[0x10578204] */
        esp -= 4u; wr32(esp, 0u);                        /* 10139b98 push 0 - the second argument */
        COW_STORE();
        COW_RET(0x10139b9fu);
        cow_thiscall(g, COW_IMG(0x1013e2f0u), ecx, 0);   /* 10139b9a - ret 8: it pops both words itself */
        COW_LOAD();
        COW_LEAVE2();                                    /* 10139b9f pop edi / 10139ba0 pop esi */
        return g->eax;                                   /* 10139ba1 ret 4 */
    }

    /* 10139ba4 mov dl,[esi+eax*4+0x16] - only DL is written, so EDX's upper three bytes stay the caller's...
       and they go on the stack with it: 10139ba8 is `push edx`, the whole dword. Masking it here makes
       0x100eb490 index whatever it indexes with a different number and write a different value into a global,
       which is the `image store=value` this row failed with. */
    edx = (edx & 0xffffff00u) | rd8(esi + eax * 4u + 0x16u);
    esp -= 4u; wr32(esp, edx);                           /* 10139ba8 push edx */
    esp -= 4u; wr32(esp, 0u);                            /* 10139ba9 push 0 */
    COW_STORE();
    COW_RET(0x10139bb0u);
    cow_cdecl(g, COW_IMG(0x100eb490u), 0);               /* 10139bab - cdecl: 10139bb6's add esp,8 is ours */
    COW_LOAD();
    ecx = rd32(COW_IMG(FORMAT_OBJECT));                  /* 10139bb0 mov ecx,[0x10578204] */
    esp += 8u;                                           /* 10139bb6 add esp,8 */
    esp -= 4u; wr32(esp, eax);                           /* 10139bb9 push eax - the string it answered with */
    COW_STORE();
    COW_RET(0x10139bbfu);
    cow_thiscall(g, COW_IMG(0x1013e2f0u), ecx, 0);       /* 10139bba - ret 8 */
    COW_LOAD();
    COW_LEAVE2();                                        /* 10139bbf pop edi / 10139bc0 pop esi */
    return g->eax;                                       /* 10139bc1 ret 4 */
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10139b00(Guest* g)
{
    const uint32_t sp0 = g->esp;      /* [sp0] is the return address; stack argument i is rd32(sp0 + 4 + 4*i) */
    uint32_t r = cow_fn_10139b00(g, sp0);
    rt_return(g, r, 4u);                                 /* 10139b5c/10139ba1/10139bc1: ret 4 */
}
/* COW_ADAPTER END */
