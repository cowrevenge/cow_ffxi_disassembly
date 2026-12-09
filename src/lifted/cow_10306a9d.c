/* f_10306a9d - libjpeg jquant2.c update_box: shrink a color box to its populated cells, then measure it.

   The two-pass color quantizer (median cut) keeps a 3-D histogram of 32 x 64 x 32 cells (16-bit counts).
   update_box tightens each of the box's six bounds inward until that face touches a cell with a nonzero
   count, then stores the box's weighted volume and how many cells are populated. This is IJG libjpeg 6b,
   statically linked into the client; the compiler passed both arguments in registers.

   Arguments (registers, by the MSVC6 whole-program optimizer): eax = cinfo, esi = box. Bare ret.

   Box (8 dwords): c0min, c0max, c1min, c1max, c2min, c2max, volume, colorcount.

   Evidence
   - cquantize = cinfo->cquantize (+0x1a4), histogram = cquantize->histogram (+0x18) ....... 0x10306aa3
   - histogram[c0] is a row pointer; a row is 64 x 32 cells of 2 bytes ...................... shl 5, *2
   - volume = (dc0 << 4)^2 + (dc1 * 12)^2 + (dc2 << 3)^2 ..................................... 0x10306d40
     (C0_SHIFT 3 x C0_SCALE 2, C1_SHIFT 2 x C1_SCALE 3, C2_SHIFT 3 x C2_SCALE 1: jquant2.c's RGB scales)
   - the six loops and their order match jquant2.c update_box line for line

   Proof: pending - tools/cow/cowdiff.py 0x10306a9d (hand unit, wearedone.txt). Its states need a real
   box (bounds inside 0..31 / 0..63 / 0..31) and a histogram; random bounds walk the loops for billions of
   cells, which is why the judge booked it as a hang.

   Name: cow_jpeg_update_box (confirmed by structure: IJG libjpeg jquant2.c update_box).
*/
#include "cow.h"

#define JPEG_CQUANTIZE      0x1a4u /* j_decompress_ptr -> cquantize */
#define JPEG_HISTOGRAM      0x18u  /* my_cquantize_ptr -> histogram (hist3d) */

enum { BOX_C0MIN, BOX_C0MAX, BOX_C1MIN, BOX_C1MAX, BOX_C2MIN, BOX_C2MAX, BOX_VOLUME, BOX_COLORCOUNT };

static uint32_t box_get(uint32_t box, int field) { return rd32(box + 4u * (uint32_t)field); }
static void box_set(uint32_t box, int field, uint32_t v) { wr32(box + 4u * (uint32_t)field, v); }

/* &histogram[c0][c1][c2] */
static uint32_t cell(uint32_t histogram, int32_t c0, int32_t c1, int32_t c2)
{
    return rd32(histogram + (uint32_t)c0 * 4u) + (((uint32_t)c1 << 5) + (uint32_t)c2) * 2u;
}

static int cell_nonzero(uint32_t histogram, int32_t c0, int32_t c1, int32_t c2)
{
    return rd16(cell(histogram, c0, c1, c2)) != 0u;
}

static uint32_t cow_jpeg_update_box(uint32_t cinfo, uint32_t box)
{
    const uint32_t histogram = rd32(rd32(cinfo + JPEG_CQUANTIZE) + JPEG_HISTOGRAM);
    int32_t c0min = (int32_t)box_get(box, BOX_C0MIN), c0max = (int32_t)box_get(box, BOX_C0MAX);
    int32_t c1min = (int32_t)box_get(box, BOX_C1MIN), c1max = (int32_t)box_get(box, BOX_C1MAX);
    int32_t c2min = (int32_t)box_get(box, BOX_C2MIN), c2max = (int32_t)box_get(box, BOX_C2MAX);
    int32_t c0, c1, c2;
    uint32_t dist0, dist1, dist2;
    uint32_t ccount;

    if (c0max > c0min)
    {
        for (c0 = c0min; c0 <= c0max; c0++)
            for (c1 = c1min; c1 <= c1max; c1++)
                for (c2 = c2min; c2 <= c2max; c2++)
                    if (cell_nonzero(histogram, c0, c1, c2))
                    {
                        box_set(box, BOX_C0MIN, (uint32_t)(c0min = c0));
                        goto have_c0min;
                    }
    have_c0min:
        if (c0max > c0min)
            for (c0 = c0max; c0 >= c0min; c0--)
                for (c1 = c1min; c1 <= c1max; c1++)
                    for (c2 = c2min; c2 <= c2max; c2++)
                        if (cell_nonzero(histogram, c0, c1, c2))
                        {
                            box_set(box, BOX_C0MAX, (uint32_t)(c0max = c0));
                            goto have_c0max;
                        }
    have_c0max:;
    }

    if (c1max > c1min)
    {
        for (c1 = c1min; c1 <= c1max; c1++)
            for (c0 = c0min; c0 <= c0max; c0++)
                for (c2 = c2min; c2 <= c2max; c2++)
                    if (cell_nonzero(histogram, c0, c1, c2))
                    {
                        box_set(box, BOX_C1MIN, (uint32_t)(c1min = c1));
                        goto have_c1min;
                    }
    have_c1min:
        if (c1max > c1min)
            for (c1 = c1max; c1 >= c1min; c1--)
                for (c0 = c0min; c0 <= c0max; c0++)
                    for (c2 = c2min; c2 <= c2max; c2++)
                        if (cell_nonzero(histogram, c0, c1, c2))
                        {
                            box_set(box, BOX_C1MAX, (uint32_t)(c1max = c1));
                            goto have_c1max;
                        }
    have_c1max:;
    }

    if (c2max > c2min)
    {
        for (c2 = c2min; c2 <= c2max; c2++)
            for (c0 = c0min; c0 <= c0max; c0++)
                for (c1 = c1min; c1 <= c1max; c1++)
                    if (cell_nonzero(histogram, c0, c1, c2))
                    {
                        box_set(box, BOX_C2MIN, (uint32_t)(c2min = c2));
                        goto have_c2min;
                    }
    have_c2min:
        if (c2max > c2min)
            for (c2 = c2max; c2 >= c2min; c2--)
                for (c0 = c0min; c0 <= c0max; c0++)
                    for (c1 = c1min; c1 <= c1max; c1++)
                        if (cell_nonzero(histogram, c0, c1, c2))
                        {
                            box_set(box, BOX_C2MAX, (uint32_t)(c2max = c2));
                            goto have_c2max;
                        }
    have_c2max:;
    }

    /* the box's weighted size: jquant2.c's RGB scales, C0 x2, C1 x3, C2 x1 */
    dist0 = (uint32_t)(c0max - c0min) << 4;
    dist1 = (uint32_t)(c1max - c1min) * 12u;
    dist2 = (uint32_t)(c2max - c2min) << 3;
    box_set(box, BOX_VOLUME, dist0 * dist0 + dist1 * dist1 + dist2 * dist2); /* wraps like the imul */

    /* how many cells inside the box are populated */
    ccount = 0u;
    for (c0 = c0min; c0 <= c0max; c0++)
        for (c1 = c1min; c1 <= c1max; c1++)
            for (c2 = c2min; c2 <= c2max; c2++)
                if (cell_nonzero(histogram, c0, c1, c2))
                    ccount++;
    box_set(box, BOX_COLORCOUNT, ccount);
    return ccount;
}

/* COW_ADAPTER BEGIN - eax = cinfo, esi = box, bare ret; eax comes back as the color count.
   The readability gate skips this block. */
void cow_adapter_10306a9d(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_jpeg_update_box(g->eax, g->esi);
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
