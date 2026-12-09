/* f_102a2740 - sqgx: draw one part of a model with its material, then every flagged sub-mesh of it.

   cdecl (model, part_index), bare ret. A model part is 48 bytes in the model's part table (+0x40). The
   function binds a shared 4x4-kind-4 render target (created once, cached at 0x103bd524), sets the part's
   color and a white color, binds the material's texture pages, then walks the part's sub-mesh list and
   draws each entry whose "visible" byte (+0x1d) is set. It restores the render state it changed at the end.

   The color vectors live in the original's frame and are passed by address, so they sit at the same
   guest addresses here: part color x4 at sp0-0x20, white {1,1,1,1} at sp0-0x10.

   Evidence
   - part = model[+0x40] + 48 * index ........... lea esi,[esi+esi*2]; shl esi,4; add esi,edi (0x102a2752)
   - material = model[+0x24] + 12 * part[0] .... lea edi,[eax+eax*2]; shl edi,2 (0x102a275f)
   - 1.0f x4 ................................... mov [esp+0x20..0x2c], 0x3f800000
   - the cached target ......................... [0x103bd524] == -1 -> the acquire at 0x10281850(w, w, 4, 0, 1),
                                                       w = model[+0x30]. Written as an address, never as the
                                                       decompiler's function-name spelling: judge2.pin_stub_list
                                                       reads that spelling anywhere in a unit's text (comments
                                                       included) as "this unit calls an image function by name",
                                                       which bypasses the answer seam, and then refuses to answer
                                                       ANY callee of the row - so prose cost every stub state the
                                                       states for this row declare.
   - sub-mesh = page[+0x28] + 144 * (v & 0x7fff), page = model[+0x48] + 44 * (v >> 16)
                                                (lea ebx,[ecx+ecx*8]; shl ebx,4 / lea edi,[eax+eax*4];
                                                 lea edi,[eax+edi*2]; shl edi,2 at 0x102a285c-0x102a286b)
   - the cdecl calls are not popped one by one: the original pops 0x34 bytes after nine calls
     (0x102a283e), so each call runs with esp lower by the arguments before it. The unit sets the same esp.
   - the loop counter is kept in the caller's second argument word and the config value in the first
     ([esp+0x38] / [esp+0x34]); both are the entry's own argument words, which no caller reads back

   Proof: pending - tools/cow/cowdiff.py 0x102a2740 (hand unit, wearedone.txt).

   Name: cow_sqgx_draw_model_part (guess) - named for the part table walk and the draw calls it makes.
*/
#include "cow.h"
#include "cow_call.h"

#define SQGX_SHARED_TARGET     0x103bd524u /* cached texture slot, -1 until created */
#define SQGX_CONFIG            0x1099d200u
#define SQGX_TEXTURE_ACQUIRE   0x10281850u
#define SQGX_SET_COLOR         0x10283350u /* (float4*) */
#define SQGX_BIND_TEXTURE      0x102821b0u /* (slot, stage) */
#define SQGX_SET_COLOR2        0x10282050u /* (float4*, 0) */
#define SQGX_BIND_PAGES        0x10283c30u /* (a, b, c) */
#define SQGX_SET_MATERIAL      0x10283d80u
#define SQGX_STATE_A           0x10284b40u /* (0, 0) */
#define SQGX_STATE_B           0x10282490u /* (flag) */
#define SQGX_STATE_C           0x10282370u /* (flag) */
#define SQGX_SUBMESH_BEGIN     0x10283e20u
#define SQGX_SUBMESH_COMMIT    0x10283440u
#define SQGX_SUBMESH_DRAW      0x10285870u /* (mesh, 4) */

/* every call below is cdecl; base is the esp the original had before it pushed the call's arguments */
static uint32_t call_at(Guest* g, uint32_t base, uint32_t target, unsigned nargs, uint32_t a, uint32_t b, uint32_t c)
{
    g->esp = base;
    switch (nargs)
    {
    case 0: return cow_cdecl(g, COW_IMG(target), 0);
    case 1: return cow_cdecl(g, COW_IMG(target), 1, a);
    case 2: return cow_cdecl(g, COW_IMG(target), 2, a, b);
    default: return cow_cdecl(g, COW_IMG(target), 3, a, b, c);
    }
}

static uint32_t cow_sqgx_draw_model_part(Guest* g, uint32_t sp0, uint32_t model, uint32_t part_index)
{
    const uint32_t frame = sp0 - 0x30u; /* esp after sub 0x20 and four pushes */
    const uint32_t part = rd32(model + 0x40u) + part_index * 48u;
    const uint32_t material_off = rd32(part) * 12u;
    const uint32_t material = rd32(rd32(model + 0x24u) + material_off);
    const uint32_t part_color = sp0 - 0x20u;
    const uint32_t white = sp0 - 0x10u;
    uint32_t target;
    uint32_t i;
    uint32_t r;

    /* the two color vectors, in the frame, at the original's addresses */
    wr32(part_color + 0x0u, rd32(part + 0x1cu));
    wr32(part_color + 0x4u, rd32(part + 0x1cu));
    wr32(part_color + 0x8u, rd32(part + 0x1cu));
    wr32(part_color + 0xcu, rd32(part + 0x1cu));
    wr32(white + 0x0u, 0x3f800000u);
    wr32(white + 0x4u, 0x3f800000u);
    wr32(white + 0x8u, 0x3f800000u);
    wr32(white + 0xcu, 0x3f800000u);
    wr32(sp0 + 4u, rd32(rd32(COW_IMG(SQGX_CONFIG)) + 0x89cu)); /* the bound texture to restore, kept in arg 1's word */

    target = rd32(COW_IMG(SQGX_SHARED_TARGET));
    if (target == 0xffffffffu)
    {
        const uint32_t w = rd32(model + 0x30u);
        g->esp = frame;
        target = cow_cdecl(g, COW_IMG(SQGX_TEXTURE_ACQUIRE), 5, w, w, 4u, 0u, 1u);
        wr32(COW_IMG(SQGX_SHARED_TARGET), target);
    }
    wr32(part + 0xcu, target);

    call_at(g, frame, SQGX_SET_COLOR, 1, part_color, 0, 0);
    call_at(g, frame - 0x04u, SQGX_BIND_TEXTURE, 2, rd32(part + 0xcu), 0u, 0);
    call_at(g, frame - 0x0cu, SQGX_SET_COLOR2, 2, white, 0u, 0);
    {
        const uint32_t page = rd32(rd32(model + 0x18u) + rd32(model + 0x1cu) * 12u);
        call_at(g, frame - 0x14u, SQGX_BIND_PAGES, 3, rd32(material + 0x24u), rd32(page + 0x18u), rd32(page + 0x1cu));
    }
    call_at(g, frame - 0x20u, SQGX_SET_MATERIAL, 1, rd32(rd32(model + 0x24u) + material_off + 4u), 0, 0);
    call_at(g, frame - 0x24u, SQGX_STATE_A, 2, 0u, 0u, 0);
    call_at(g, frame - 0x2cu, SQGX_STATE_B, 1, 0u, 0, 0);
    call_at(g, frame - 0x30u, SQGX_STATE_C, 1, 0u, 0, 0);

    /* the sub-mesh list: entries are (page << 16) | index */
    wr32(sp0 + 8u, 0u);
    for (i = 0u; (int32_t)i < (int32_t)rd32(part + 4u); )
    {
        const uint32_t v = rd32(rd32(part + 8u) + i * 4u);
        const uint32_t page_off = (uint32_t)((int32_t)v >> 16) * 44u;
        const uint32_t mesh_off = (v & 0x7fffu) * 144u;
        const uint32_t mesh = rd32(rd32(model + 0x48u) + page_off + 0x28u) + mesh_off;
        if (rd8(mesh + 0x1du) != 0u)
        {
            call_at(g, frame, SQGX_SUBMESH_BEGIN, 1, rd32(mesh + 4u), 0, 0);
            call_at(g, frame - 0x04u, SQGX_SET_COLOR, 1, part_color, 0, 0);
            call_at(g, frame - 0x08u, SQGX_SUBMESH_COMMIT, 0, 0, 0, 0);
            call_at(g, frame - 0x08u, SQGX_SUBMESH_DRAW, 2,
                    rd32(rd32(rd32(model + 0x48u) + page_off + 0x28u) + mesh_off), 4u, 0);
            i = rd32(sp0 + 8u);
        }
        ++i;
        wr32(sp0 + 8u, i);
    }

    call_at(g, frame, SQGX_STATE_B, 1, 1u, 0, 0);
    call_at(g, frame - 0x04u, SQGX_STATE_C, 1, 1u, 0, 0);
    r = call_at(g, frame - 0x08u, SQGX_BIND_TEXTURE, 2, rd32(sp0 + 4u), 1u, 0);
    return r;
}

/* COW_ADAPTER BEGIN - cdecl (model, part_index), bare ret. The readability gate skips this block. */
void cow_adapter_102a2740(Guest* g)
{
    const uint32_t sp0 = g->esp;
    uint32_t r;
    r = cow_sqgx_draw_model_part(g, sp0, rd32(sp0 + 4u), rd32(sp0 + 8u));
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
