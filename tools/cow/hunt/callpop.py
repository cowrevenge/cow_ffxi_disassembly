"""callpop.py: what a stub answering the call at an address must take off the stack: what the CODE AFTER THE CALL
leaves for the callee. Where the caller cleans up (`add esp, 4*n`, or `pop ecx` first, past instructions that
neither move nor read esp: rise.py cleanup_ins / pop_cleanup) the callee takes nothing. A stub that took the n
words pushed for it there (the pushes were counted) left the original's stack 4*n off from the code's own
cleanup on: `pop ebx` at the end read an argument word (0x102e1c0b, callee-saved register FAIL), which is the
state's doing and not the unit's."""
import capstone
from capstone import x86

_MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
_MD.detail = True


def caller_cleans(img, ib, at):
    """True when the code after the call at `at` takes its arguments off itself"""
    def ins_at(a):
        return next(_MD.disasm(img[a - ib:a - ib + 16], a), None)
    c = ins_at(at)
    if c is None or c.mnemonic != 'call':
        return False
    a = at + c.size
    for _ in range(12):
        i = ins_at(a)
        if i is None:
            return False
        ops = i.op_str.replace(' ', '')
        if i.mnemonic == 'add' and ops.startswith('esp,'):
            return True
        if i.mnemonic == 'pop':
            return i.operands[0].type == x86.X86_OP_REG and i.reg_name(i.operands[0].reg) in ('eax', 'ecx', 'edx')
        if i.mnemonic in ('push', 'call', 'ret', 'leave', 'enter') or 'esp' in ops:
            return False
        if i.mnemonic == 'jmp' and i.operands[0].type == x86.X86_OP_IMM:
            a = i.operands[0].imm & 0xFFFFFFFF
            continue
        if i.mnemonic.startswith('j'):
            return False
        a += i.size
    return False


def stub_pop(img, ib, at, nwords):
    return 0 if caller_cleans(img, ib, at) else 4 * nwords
