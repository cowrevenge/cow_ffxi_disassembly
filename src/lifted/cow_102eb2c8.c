/* SUMMARY: parses a shader register name into its (class | modifier | index) value - it skips the leading
   characters the two 0x1031xxxx predicates accept, matches an optional `_bias`/`_bx2`/`_x2`/`_dz`/`_db`/`_da`/
   `_dw` modifier suffix, then matches the class letter (v, r, c, t, a) or the output name (oPos, oPts, oFog,
   oD, oT); on anything else it hands the name to the game's own error routine, sets [self+0x98], and returns 0.
   Written by hand from tools/cow/conveyor.py's facts() for the row (320 instructions, 5 calls, no x87), and
   graded by tools/cow/cow_nounit_probe.py - the judge, not this comment, is what says whether it is real. */
#include "cow.h"
#include "cow_call.h"

/* COW_CONTRACT ret=u32 stack_args=3 */

/* `repe cmpsb byte ptr [esi], byte ptr es:[edi]` with ecx = n: compares n bytes and STOPS at the first
   difference, so this reads exactly the bytes the machine reads (reading past one would fault where the
   original does not, which rule 3 fails). ZF after the instruction - the flag every `je`/`jne` here uses -
   is set if and only if all compared bytes were equal. */
static int cow_repe_cmpsb(uint32_t a, uint32_t b, uint32_t n)
{
    for (; n != 0u; ++a, ++b, --n)
        if (rd8(a) != rd8(b))
            return 0;
    return 1;
}

uint32_t cow_fn_102eb2c8(Guest* g, uint32_t self, uint32_t name, uint32_t arg_c, uint32_t arg_10,
                         uint32_t sp0)
{
    uint32_t esi = name;                              /* 102eb2d0 mov esi,[ebp+8] */
    uint32_t cursor;                                  /* [ebp - 0x14] */
    uint32_t ebx, saw, keep, num, suf, r;

    /* --- 102eb2ea..102eb2f0: walk over the characters 0x1031471e accepts (the register's class letter) --- */
    for (;;)
    {
        cursor = esi;                                 /* the store is at the TOP of the iteration */
        if (rd8(esi) == 0u)
            break;
        r = cow_cdecl(g, COW_IMG(0x1031471eu), 1, (uint32_t)(int32_t)(int8_t)rd8(esi));
        if (r == 0u)
            break;                                    /* 102eb2e7 je 0x102eb2f2 */
        esi += 1u;                                    /* 102eb2e9 inc esi */
    }

    /* --- 102eb2f2..102eb30b: then walk over the characters 0x1031479c accepts (the digits) --- */
    ebx = esi;
    if (rd8(esi) != 0u)
        for (;;)
        {
            r = cow_cdecl(g, COW_IMG(0x1031479cu), 1, (uint32_t)(int32_t)(int8_t)rd8(ebx));
            if (r == 0u)
                break;
            ebx += 1u;
            if (rd8(ebx) == 0u)
                break;
        }

    /* --- 102eb30d..102eb32c: there has to be something left, and the object must have a modifier table --- */
    saw = (rd8(esi) != 0u) ? 1u : 0u;                 /* cmp byte [esi], al(0) / setne al -> [ebp - 0xc] */
    keep = 1u;                                        /* [ebp - 0x18] */
    num = 0u;                                         /* [ebp - 4] */
    suf = 0u;                                         /* [ebp - 8] */
    if (rd32(self + 0xacu) != 0u && rd8(ebx) == 0x5fu /* '_' */)
    {
        /* the modifier ladder; the first two also advance ebx past the suffix they matched */
        if (cow_repe_cmpsb(ebx, COW_IMG(0x10346858u), 6u))          /* "_bias" */
        { suf = 0x2000000u; ebx += 5u; }
        else if (cow_repe_cmpsb(ebx, COW_IMG(0x10346850u), 5u))     /* "_bx2"  */
        { suf = 0x4000000u; ebx += 4u; }
        else if (cow_repe_cmpsb(ebx, COW_IMG(0x1034684cu), 4u))     /* "_x2"   */
        { suf = 0x7000000u; ebx += 3u; }
        else if (cow_repe_cmpsb(ebx, COW_IMG(0x10346848u), 4u)      /* "_dz"   */
                 || cow_repe_cmpsb(ebx, COW_IMG(0x10346844u), 4u))  /* "_db"   */
        { suf = 0x9000000u; ebx += 3u; }
        else if (cow_repe_cmpsb(ebx, COW_IMG(0x10346840u), 4u)      /* "_dw"   */
                 || cow_repe_cmpsb(ebx, COW_IMG(0x1034683cu), 4u))  /* "_da"   */
        { suf = 0xa000000u; ebx += 3u; }
    }

    /* --- 102eb3e0: the tail, if any, has to be a number the parse accepts --- */
    if (saw != 0u)
    {
        num = cow_cdecl(g, COW_IMG(0x103128b2u), 1, cursor);
        if ((num & 0xffffe000u) != 0u)
            keep = 0u;                                /* 102eb3fa and [ebp-0x18], 0 */
    }

    if (rd8(ebx) != 0u)
        goto report;                                  /* 102eb401 trailing junk */
    if (keep == 0u)
        goto report;                                  /* 102eb40c */

    if (arg_10 != 0u)
    {
        /* --- 102eb5e4: an indexed output operand; only the class letter 'c' is accepted here --- */
        if (cow_repe_cmpsb(name, COW_IMG(0x10346830u), 2u) && saw == 0u)   /* "c" */
            return (suf | arg_c) | 0x20000000u;       /* 102eb5fa -> 102eb600 */
        goto report;
    }

    /* --- 102eb41b: terminate the string in place so the class match sees only the class letter; the byte is
       parked in the caller's own argument slot at [ebp+0x13] and put back on every path that reports --- */
    {
        uint32_t saved = rd8(cursor);
        wr8(cursor, 0u);
        r = 0u;
        if (rd32(self + 0xacu) != 0u)
        {
            /* the object has a modifier table: the class letters, each with the modifier bits */
            if (cow_repe_cmpsb(name, COW_IMG(0x10346838u), 2u) && saw != 0u)      /* "v" */
            { return (suf | num) | 0x10000000u; }             /* 102eb533 */
            if (cow_repe_cmpsb(name, COW_IMG(0x10346834u), 2u) && saw != 0u)      /* "r" */
            { return suf | num; }                              /* 102eb662 */
            if (cow_repe_cmpsb(name, COW_IMG(0x10346830u), 2u) && saw != 0u)      /* "c" */
            { return (suf | num) | 0x20000000u; }              /* 102eb600 */
            if (cow_repe_cmpsb(name, COW_IMG(0x1034682cu), 2u) && saw != 0u)      /* "t" */
            { return (suf | num) | 0x30000000u; }              /* 102eb58c */
        }
        else
        {
            /* no table: the output names first (these need the digit part ABSENT), then the class
               letters, which need it PRESENT and take their value from num alone */
            if (cow_repe_cmpsb(name, COW_IMG(0x10346824u), 5u) && saw == 0u)      /* "oPos" */
            { return 0x40000000u; }
            if (cow_repe_cmpsb(name, COW_IMG(0x1034681cu), 5u) && saw == 0u)      /* "oPts" */
            { return 0x40000002u; }
            if (cow_repe_cmpsb(name, COW_IMG(0x10346814u), 5u) && saw == 0u)      /* "oFog" */
            { return 0x40000001u; }
            if (cow_repe_cmpsb(name, COW_IMG(0x10346838u), 2u) && saw != 0u)      /* "v" */
            { return num | 0x10000000u; }
            if (cow_repe_cmpsb(name, COW_IMG(0x10346834u), 2u) && saw != 0u)      /* "r" */
            { return num; }
            if (cow_repe_cmpsb(name, COW_IMG(0x10346830u), 2u) && saw != 0u)      /* "c" */
            { return num | 0x20000000u; }
            if (cow_repe_cmpsb(name, COW_IMG(0x10346810u), 2u) && saw != 0u)      /* "a" */
            { return num | 0x30000000u; }
            if (cow_repe_cmpsb(name, COW_IMG(0x1034680cu), 3u) && saw != 0u)      /* "oD" */
            { return num | 0x50000000u; }
            if (cow_repe_cmpsb(name, COW_IMG(0x10346808u), 3u) && saw != 0u)      /* "oT" */
            { return num | 0x60000000u; }
        }
        wr8(cursor, saved);                           /* 102eb5da: put the byte back, then report */
    }

report:
    /* 102eb607: the error reporter, in the shape the caller gave us. A non-zero 4th argument means the name
       was indexed, and bit 13 of the 3rd argument says which of the two indexed forms to print. */
    if (arg_10 != 0u)
        cow_cdecl(g, COW_IMG(0x102ea931u), 4, self,
                  ((arg_c & 0x2000u) != 0u) ? COW_IMG(0x103467ccu)   /* "invalid register '%s[a0.x + %d]'" */
                                            : COW_IMG(0x103467b0u),  /* "invalid register '%s[%d]'"       */
                  name, arg_c & 0x1fffu);
    else
        cow_cdecl(g, COW_IMG(0x102ea931u), 3, self,
                  COW_IMG(0x103467f0u), name);                       /* "invalid register '%s'" */
    wr32(self + 0x98u, 1u);                                          /* 102eb656 */
    return 0u;                                                       /* 102eb660 xor eax, eax */
}

/* COW_ADAPTER BEGIN */
void cow_adapter_102eb2c8(Guest* g)
{
    const uint32_t sp0 = g->esp;      /* [sp0] is the return address; stack argument i is rd32(sp0 + 4 + 4*i) */
    uint32_t self = g->ecx;                                   /* 102eb2d4 mov edi, ecx */
    uint32_t name = rd32(sp0 + 4u + 0x0u);                     /* [ebp + 8]  */
    uint32_t arg_c = rd32(sp0 + 4u + 0x4u);                    /* [ebp + 0xc] */
    uint32_t arg_10 = rd32(sp0 + 4u + 0x8u);                   /* [ebp + 0x10] */
    const uint32_t cow_in_ebx = g->ebx, cow_in_esi = g->esi, cow_in_edi = g->edi;
    uint32_t r = cow_fn_102eb2c8(g, self, name, arg_c, arg_10, sp0);
    g->ebx = cow_in_ebx;                                        /* push ebx / push esi / push edi, popped back */
    g->esi = cow_in_esi;
    g->edi = cow_in_edi;
    g->esp = sp0;
    rt_return(g, r, 12u);                                       /* 102eb666 ret 0xc */
}
/* COW_ADAPTER END */
