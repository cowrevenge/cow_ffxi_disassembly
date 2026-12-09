/* f_10281850 - sqgx: get a texture slot for (width, height, kind), creating the Direct3D texture if needed.

   The sqgx texture table is 512 slots of 40 bytes at 0x1099d618, with the live count at 0x109a261c.
   A slot is reused when it is free (its format word is -1) and its width, height and kind match. Otherwise
   a new slot is appended; when all 512 are taken the function logs "ERROR: sqgxTexture, max 512 textures"
   and returns -1. The slot's Direct3D format comes from the kind. With source pixels the slot is filled from
   them (0x10281530); without, an empty render-target texture is created through
   IDirect3DDevice8::CreateTexture (vtable +0x50). Returns the slot index.

   Slot layout (base 0x1099d618 + 40 * index)
     +0x00 source pixels     +0x04 width          +0x08 height        +0x0c kind
     +0x10 log2(width)       +0x14 log2(height)   +0x18 D3D format (-1 = free)
     +0x1c state (-2 here)   +0x20 IDirect3DTexture8*                 +0x24 0

   Evidence
   - "ERROR: sqgxTexture, max 512 textures\n" ... 0x103b48a8, logged at 0x102818a0 when count == 0x200
   - "creating texture\n" / "error\n" ............ 0x103b48d8 / 0x103b48d0, around the vtable +0x50 call
   - formats ..................................... kind 4 -> 0x15 A8R8G8B8, 3 -> 0x16 X8R8G8B8,
                                                   2 -> 0x33 A8L8, 1 -> 0x29 P8 or 0x32 L8 by the
                                                   config word at +0x2d0 of [0x1099d200]
   - CreateTexture(w, h, 1 level, usage 1 = RENDERTARGET, format, pool 0, &tex): pushes at 0x1028197b-0x10281999;
     its out pointer is the caller's third argument slot ([esp+0x20], sp0 + 0xc), reused as scratch
   - 0x10281830 is ceil(log2(n)) ................. 1, 2, 4 ... doubling until >= n

   Proof: pending - tools/cow/cowdiff.py 0x10281850 (hand unit, wearedone.txt).

   Name: cow_sqgx_texture_acquire (guess) - named for its own error string.
*/
#include "cow.h"
#include "cow_call.h"

#define SQGX_TEX_COUNT        0x109a261cu
#define SQGX_TEX_SLOTS        0x1099d618u
#define SQGX_TEX_SLOT_BYTES   0x28u
#define SQGX_TEX_MAX          0x200u
#define SQGX_D3D_DEVICE       0x1066941cu /* IDirect3DDevice8** */
#define SQGX_CONFIG           0x1099d200u /* config object*; +0x2d0 picks L8 over P8 */
#define SQGX_LOG              0x102858b0u /* printf-style log, cdecl */
#define SQGX_CEIL_LOG2        0x10281830u /* cdecl, 1 arg */
#define SQGX_TEX_FILL         0x10281530u /* cdecl (slot, source) */
#define D3D_CREATE_TEXTURE    0x50u       /* IDirect3DDevice8 vtable offset */

#define STR_TEX_FULL          0x103b48a8u /* "ERROR: sqgxTexture, max 512 textures\n" */
#define STR_TEX_CREATING      0x103b48d8u /* "creating texture\n" */
#define STR_TEX_ERROR         0x103b48d0u /* "error\n" */

static uint32_t slot_at(uint32_t index, uint32_t field)
{
    return COW_IMG(SQGX_TEX_SLOTS) + index * SQGX_TEX_SLOT_BYTES + field;
}

static uint32_t sqgx_format_for_kind(uint32_t kind)
{
    switch (kind)
    {
    case 4: return 0x15u; /* D3DFMT_A8R8G8B8 */
    case 3: return 0x16u; /* D3DFMT_X8R8G8B8 */
    case 2: return 0x33u; /* D3DFMT_A8L8 */
    case 1: return rd32(rd32(COW_IMG(SQGX_CONFIG)) + 0x2d0u) != 0u ? 0x32u /* L8 */ : 0x29u /* P8 */;
    default: return 0u; /* the local stays 0 */
    }
}

/* sp0: the entry's esp; the CreateTexture out pointer is the third argument's slot, as in the original */
static int32_t cow_sqgx_texture_acquire(Guest* g, uint32_t sp0, uint32_t width, uint32_t height, uint32_t kind,
                                        uint32_t source)
{
    const uint32_t count = rd32(COW_IMG(SQGX_TEX_COUNT));
    uint32_t index;
    uint32_t format;

    /* reuse a free slot of the same shape */
    for (index = 0u; (int32_t)index < (int32_t)count; ++index)
    {
        if (rd32(slot_at(index, 0x18u)) == 0xffffffffu && rd32(slot_at(index, 0x04u)) == width &&
            rd32(slot_at(index, 0x08u)) == height && rd32(slot_at(index, 0x0cu)) == kind)
            break;
    }

    if (index == count)
    {
        if (count == SQGX_TEX_MAX)
        {
            cow_cdecl(g, COW_IMG(SQGX_LOG), 1, COW_IMG(STR_TEX_FULL));
            return -1;
        }
        wr32(COW_IMG(SQGX_TEX_COUNT), count + 1u);
        wr32(slot_at(index, 0x04u), width);
        wr32(slot_at(index, 0x08u), height);
        wr32(slot_at(index, 0x0cu), kind);
        wr32(slot_at(index, 0x10u), cow_cdecl(g, COW_IMG(SQGX_CEIL_LOG2), 1, width));
        wr32(slot_at(index, 0x14u), cow_cdecl(g, COW_IMG(SQGX_CEIL_LOG2), 1, height));
    }

    wr32(slot_at(index, 0x00u), source);
    format = sqgx_format_for_kind(kind);
    wr32(slot_at(index, 0x18u), format);

    if (source != 0u)
    {
        cow_cdecl(g, COW_IMG(SQGX_TEX_FILL), 2, index, source);
    }
    else
    {
        const uint32_t device = rd32(COW_IMG(SQGX_D3D_DEVICE));
        const uint32_t vtbl = rd32(device);
        const uint32_t out = sp0 + 0xcu;
        uint32_t hr;
        cow_cdecl(g, COW_IMG(SQGX_LOG), 1, COW_IMG(STR_TEX_CREATING));
        hr = cow_call_regs(g, rd32(vtbl + D3D_CREATE_TEXTURE), g->eax, vtbl, g->edx, 0, 8, device,
                           rd32(slot_at(index, 0x04u)), rd32(slot_at(index, 0x08u)), 1u, 1u,
                           rd32(slot_at(index, 0x18u)), 0u, out);
        if (hr != 0u)
            cow_cdecl(g, COW_IMG(SQGX_LOG), 1, COW_IMG(STR_TEX_ERROR));
        wr32(slot_at(index, 0x20u), rd32(out));
    }

    wr32(slot_at(index, 0x1cu), 0xfffffffeu);
    wr32(slot_at(index, 0x24u), 0u);
    return (int32_t)index;
}

/* COW_ADAPTER BEGIN - cdecl (width, height, kind, source), bare ret. The readability gate skips this block. */
void cow_adapter_10281850(Guest* g)
{
    const uint32_t sp0 = g->esp;
    int32_t r;
    g->esp = sp0 - 0x14u; /* push ecx, ebx, ebp, esi, edi */
    r = cow_sqgx_texture_acquire(g, sp0, rd32(sp0 + 4u), rd32(sp0 + 8u), rd32(sp0 + 0xcu), rd32(sp0 + 0x10u));
    g->esp = sp0;
    rt_return(g, (uint32_t)r, 0u);
}
/* COW_ADAPTER END */
