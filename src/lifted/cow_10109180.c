/* f_10109180 - construct a text string that holds a signed integer's decimal digits.

   A constructor (`this` in ecx, one stack argument, `ret 4`). It stamps the string class's vtable,
   clears the buffer pointer, then has the formatter write the number's digits into it.

   Evidence
   - vtable 0x10332e30 .......................... mov [esi], 0x10332e30 at 0x10109183; the same stamp
                                                    opens the class's other constructors at 0x10109110,
                                                    0x10109120 and 0x10109140
   - 0x10109100 clears the buffer ............... mov [ecx+4], 0 ; ret
   - 0x1010a090 formats the integer ............. counts the sign (setl), then the decimal digits
                                                    (0x51eb851f = /100, then x10 steps), ret 4
   - returns this ............................... mov eax, esi at 0x10109198

   Proof: pending - tools/cow/cowdiff.py 0x10109180 (hand unit, wearedone.txt).

   Name: cow_text_from_int (guess) - named for the vtable stamp and the digit formatter it calls.
*/
#include "cow.h"
#include "cow_call.h"

#define COW_TEXT_VTABLE        0x10332e30u
#define COW_TEXT_CLEAR         0x10109100u /* this->buffer = 0 */
#define COW_TEXT_FORMAT_INT    0x1010a090u /* this <- decimal digits of value, ret 4 */

static uint32_t cow_text_from_int(Guest* g, uint32_t self, int32_t value)
{
    wr32(self, COW_IMG(COW_TEXT_VTABLE));
    cow_thiscall(g, COW_IMG(COW_TEXT_CLEAR), self, 0);
    cow_thiscall(g, COW_IMG(COW_TEXT_FORMAT_INT), self, 1, (uint32_t)value);
    return self;
}

/* COW_ADAPTER BEGIN - thiscall, one stack argument, ret 4. The readability gate skips this block. */
void cow_adapter_10109180(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t self = g->ecx;
    const int32_t value = (int32_t)rd32(sp0 + 4u);
    uint32_t r;
    g->esp = sp0 - 4u; /* push esi */
    r = cow_text_from_int(g, self, value);
    g->esp = sp0;
    rt_return(g, r, 4u);
}
/* COW_ADAPTER END */
