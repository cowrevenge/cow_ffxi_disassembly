/* f_10307b3c - create_colormap: build the fixed color table for one-pass color quantization.

   libjpeg 6b, jquant1.c, create_colormap() - the copy inside D3DX8. The compiler passes cinfo in esi and the
   function ends in a bare ret.

   It asks select_ncolors (0x10307a45) how many colors there are in total and how many levels each component
   gets (Ncolors[], in the quantizer's private block at +0x20), reports that through the error manager's
   emit_message at trace level 1, allocates a table of out_color_components rows x total_colors bytes with the
   memory manager's alloc_sarray, and fills it: row i repeats each of component i's Ncolors[i] levels in runs
   of blksize, where the level j of n is (j * 255 + (n - 1) / 2) / (n - 1). The table and the color count are
   stored in the quantizer block (+0x10, +0x14).

   What it does with numbers nobody checks, kept as the original has it:
   - Ncolors[i] == 0 divides by zero (blkdist / nci is computed before the "nci > 0" test)
   - Ncolors[i] == 1 divides by zero (nci - 1 is the divisor of the level formula)
   - the row pointer is read again for every byte written

   Evidence
   - cinfo +0x00 err, +0x04 mem, +0x64 out_color_components, +0x1a4 cquantize
   - err +0x04 emit_message(cinfo, level), +0x14 msg_code, +0x18 msg_parm.i[0..3]
   - the trace codes 0x5d (JTRC_QUANT_3_NCOLORS, four numbers) and 0x5e (JTRC_QUANT_NCOLORS, one number)
   - mem +0x08 alloc_sarray(cinfo, pool, samplesperrow, numrows), called with pool 1 (JPOOL_IMAGE)
   - cquantize +0x10 sv_colormap, +0x14 sv_actual, +0x20 Ncolors[]
   - registers on return: eax = the table, ecx = cquantize, edx = whatever the last division or the last
     run position left there (followed below, because the row's contract compares every register)

   Proof: pending - tools/cow/cowdiff.py 0x10307b3c (hand unit, wearedone2). States: Ncolors small
   (2 or more), select_ncolors answered with their product, alloc_sarray answered with a pointer to
   out_color_components row pointers, each row total_colors writable bytes.

   Name: D3DX_create_colormap (confirmed by the source it matches).
*/
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h" /* cow_divs: a zero divisor faults as #DE, like the original */

#define SELECT_NCOLORS        0x10307a45u /* cdecl (cinfo, Ncolors) -> total colors */

#define CINFO_ERR             0x00u
#define CINFO_MEM             0x04u
#define CINFO_COMPONENTS      0x64u
#define CINFO_CQUANTIZE       0x1a4u

#define ERR_EMIT_MESSAGE      0x04u
#define ERR_MSG_CODE          0x14u
#define ERR_MSG_PARM          0x18u
#define MEM_ALLOC_SARRAY      0x08u

#define CQ_COLORMAP           0x10u
#define CQ_ACTUAL             0x14u
#define CQ_NCOLORS            0x20u

#define JTRC_QUANT_3_NCOLORS  0x5du
#define JTRC_QUANT_NCOLORS    0x5eu
#define JPOOL_IMAGE           1u

static uint32_t create_colormap(Guest* g, uint32_t sp0, uint32_t cinfo)
{
    const uint32_t cquantize = rd32(cinfo + CINFO_CQUANTIZE);
    const uint32_t ncolors = cquantize + CQ_NCOLORS;
    uint32_t edx = g->edx; /* the register, followed to the return */
    uint32_t colormap;
    int32_t total, blkdist, i;

    g->esp = sp0 - 0x40u;
    total = (int32_t)cow_cdecl(g, COW_IMG(SELECT_NCOLORS), 2, cinfo, ncolors);

    if (rd32(cinfo + CINFO_COMPONENTS) == 3u)
    {
        const uint32_t parm = rd32(cinfo + CINFO_ERR) + ERR_MSG_PARM;
        wr32(parm, (uint32_t)total);
        wr32(parm + 4u, rd32(ncolors));
        edx = rd32(cquantize + 0x24u);
        wr32(parm + 8u, edx);
        wr32(parm + 0xcu, rd32(cquantize + 0x28u));
        wr32(rd32(cinfo + CINFO_ERR) + ERR_MSG_CODE, JTRC_QUANT_3_NCOLORS);
    }
    else
    {
        wr32(rd32(cinfo + CINFO_ERR) + ERR_MSG_CODE, JTRC_QUANT_NCOLORS);
        wr32(rd32(cinfo + CINFO_ERR) + ERR_MSG_PARM, (uint32_t)total);
    }
    cow_cdecl(g, rd32(rd32(cinfo + CINFO_ERR) + ERR_EMIT_MESSAGE), 2, cinfo, 1u);

    colormap = cow_cdecl(g, rd32(rd32(cinfo + CINFO_MEM) + MEM_ALLOC_SARRAY), 4, cinfo, JPOOL_IMAGE,
                         (uint32_t)total, rd32(cinfo + CINFO_COMPONENTS));

    blkdist = total;
    i = 0;
    if ((int32_t)rd32(cinfo + CINFO_COMPONENTS) > 0)
    {
        do
        {
            const int32_t nci = (int32_t)rd32(ncolors + 4u * (uint32_t)i);
            const int32_t blksize = (int32_t)cow_divs(g, (uint32_t)blkdist, (uint32_t)nci);
            edx = (uint32_t)(blkdist - blksize * nci); /* the remainder idiv leaves in edx */
            if (nci > 0)
            {
                const int32_t half = (nci - 1) / 2;
                int32_t start = 0; /* j * blksize */
                int32_t level = 0; /* j * 255 */
                int32_t j;
                for (j = nci; j != 0; --j)
                {
                    const uint8_t val = (uint8_t)cow_divs(g, (uint32_t)(half + level), (uint32_t)(nci - 1));
                    int32_t ptr;
                    for (ptr = start; ptr < total; ptr += blkdist)
                    {
                        int32_t k;
                        for (k = 0; k < blksize; ++k)
                            wr8(rd32(colormap + 4u * (uint32_t)i) + (uint32_t)k + (uint32_t)ptr, val);
                    }
                    edx = (uint32_t)ptr;
                    start += blksize;
                    level += 255;
                }
            }
            blkdist = blksize;
            ++i;
        } while (i < (int32_t)rd32(cinfo + CINFO_COMPONENTS));
    }

    wr32(cquantize + CQ_ACTUAL, (uint32_t)total);
    wr32(cquantize + CQ_COLORMAP, colormap);
    g->ecx = cquantize;
    g->edx = edx;
    return colormap;
}

/* COW_CONTRACT ret=u32 stack_args=0 */
/* COW_ADAPTER BEGIN - esi = cinfo, bare ret; eax comes back as the color table.
   The readability gate skips this block. */
void cow_adapter_10307b3c(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = create_colormap(g, sp0, g->esi);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
