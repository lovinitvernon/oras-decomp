"""Batch 3: 65 functions of DllBattle and DllField up to 64 bytes, one per code shape, and the
first shared classes (Unk_DllBattle_00012EAC, Unk_DllBattle_000D0DA4, Unk_DllField_00019BE8,
Unk_DllField_0003A078). Every function here is MATCH; the ones that were not are in
docs/skipped.md.

  python -I scripts/gen3.py scripts/batches/batch3.py
"""
from gen3 import *  # noqa: F401,F403

file('include/Vec3.h', '#ifndef VEC3_H\n#define VEC3_H\n\n#include "types.h"\n\n// A vector of three floats. The name is a guess.\nstruct Vec3 {\n    f32 x;\n    f32 y;\n    f32 z;\n};\n\n#endif\n')

C1 = 'Unk_DllBattle_00012EAC'
header(B, C1, S(C1, [(0, 'u32 unk_0'), (4, 'Vec3 m_pos'), (0x20, 'f32 m_value'), (0x4C, 'bool m_dirty'), (0x4D, 'bool m_flag4D'), (0x4E, 'bool m_flag4E')],
                [f'void {fn(B, 0x12EAC)}(f32 value)', f'void {fn(B, 0x12EBC)}(bool flag)', f'void {fn(B, 0x12EEC)}(f32 x, f32 y, f32 z)', f'void {fn(B, 0x134C0)}()']),
       "// One class for the functions at 0x12EAC-0x134C0, which share these fields: a position at +4,\n"
       "// a float at +0x20 and flags at +0x4C... (the first one marks the object changed). Names guessed.", includes=('types.h', 'Vec3.h'))
C2 = 'Unk_DllBattle_000D0DA4'
header(B, C2, S(C2, [(0xCB8, 'u32 m_value'), (0xCC0, 'u32 m_pair[2]')],
                [f'u32 {fn(B, 0xD0DA4)}(u32 i)', f'u32 {fn(B, 0xD0DCC)}()']),
       "// One class for 0xD0DA4 and 0xD0DCC: a word at +0xCB8 and a pair of words at +0xCC0. Names guessed.", includes=('types.h', 'Vec3.h'))
C3 = 'Unk_DllField_00019BE8'
header(Fd, C3, S(C3, [(0x7D0, 'u8 m_value'), (0x7D1, 'bool m_set')],
                 [f'void {fn(Fd, 0x19BE8)}(u8 value)', f'void {fn(Fd, 0x19E10)}()']),
       "// One class for 0x19BE8 and 0x19E10: a byte at +0x7D0 and the flag at +0x7D1 that says it is set.\n// Names guessed.", includes=('types.h', 'Vec3.h'))
C4 = 'Unk_DllField_0003A078'
header(Fd, C4, S(C4, [(0, 'u32 m_a'), (4, 'u32 m_b'), (8, 'u32 m_c')],
                 [f'void {fn(Fd, 0x3A078)}(u32 a, u32 b, u32 c)', f'void {fn(Fd, 0x3A080)}(u32 a, u32 b)']),
       "// One class for 0x3A078 and 0x3A080: three words at +0, +4 and +8. Names guessed.", includes=('types.h', 'Vec3.h'))

inc = lambda mod, cls: f'{mod}/{cls}.h'
# re-homed earlier matches
add(B, 0x12EBC, '', '// sets the flag at +0x4E', f'void {C1}::{fn(B, 0x12EBC)}(bool flag) {{ m_flag4E = flag; }}', inc(B, C1))
add(B, 0x134C0, '', '// clears the changed flag', f'void {C1}::{fn(B, 0x134C0)}() {{ m_dirty = false; }}', inc(B, C1))
add(B, 0xD0DCC, '', '// the word at +0xCB8', f'u32 {C2}::{fn(B, 0xD0DCC)}() {{ return m_value; }}', inc(B, C2))
add(Fd, 0x3A078, '', '// sets the three words', f'void {C4}::{fn(Fd, 0x3A078)}(u32 a, u32 b, u32 c) {{\n    m_a = a;\n    m_b = b;\n    m_c = c;\n}}', inc(Fd, C4))
add(Fd, 0x3A080, '', '// sets the first two words and clears the third', f'void {C4}::{fn(Fd, 0x3A080)}(u32 a, u32 b) {{\n    m_a = a;\n    m_b = b;\n    m_c = 0;\n}}', inc(Fd, C4))
# new members of shared classes
add(B, 0x12EAC, '', '// sets the float at +0x20 and marks the object changed', f'void {C1}::{fn(B, 0x12EAC)}(f32 value) {{\n    m_value = value;\n    m_dirty = true;\n}}', inc(B, C1))
add(B, 0x12EEC, '', '// sets the position and marks the object changed', f'void {C1}::{fn(B, 0x12EEC)}(f32 x, f32 y, f32 z) {{\n    m_pos.x = x;\n    m_pos.y = y;\n    m_pos.z = z;\n    m_dirty = true;\n}}', inc(B, C1))
add(B, 0xD0DA4, '', '// word i (0 or 1, the low bit) of the pair at +0xCC0', f'u32 {C2}::{fn(B, 0xD0DA4)}(u32 i) {{ return m_pair[i & 1]; }}', inc(B, C2))
add(Fd, 0x19BE8, '', '// sets the byte at +0x7D0 and marks it set', f'void {C3}::{fn(Fd, 0x19BE8)}(u8 value) {{\n    m_value = value;\n    m_set = true;\n}}', inc(Fd, C3))
add(Fd, 0x19E10, '', '// clears the byte at +0x7D0 and its flag', f'void {C3}::{fn(Fd, 0x19E10)}() {{\n    m_value = 0;\n    m_set = false;\n}}', inc(Fd, C3))


def one(mod, a, fields, ret, args, body_variants, note, virt=0, extra='', bits=None, more=()):
    cls = f'Unk_{a:08X}'
    f = fn(mod, a)
    decl = extra + S(cls, fields, [f'{ret} {f}({args})'] + list(more), virt, bits)
    add(mod, a, decl, note, [body(f'{ret} {cls}::{f}({args})', b) for b in body_variants])


def body(head, b):
    return f'{head} {{ {b} }}' if '\n' not in b else f'{head} {{\n    {b}\n}}'


def free(mod, a, ret, args, bodies, note, extra=''):
    f = fn(mod, a)
    add(mod, a, extra, note, [body(f'{ret} {f}({args})', b) for b in bodies])


# ---- getters through pointers and offsets ----
one(B, 0x2208, [(0xD08, 'Unk_00002208_Part m_part')], 'Unk_00002208_Part*', '', ['return &m_part;'], '// the address of the member at +0xD08', extra=S('Unk_00002208_Part', [(0, 'u32 unk_0')]))
one(B, 0x3FF04, [(0x948, 's8 m_value')], 's8', '', ['return m_value;'], '// the signed byte at +0x948')
one(B, 0x471E0, [(0x84C, 'Unk_000471E0_Child* m_child')], 's8', '', ['return m_child->m_value;'], '// the signed byte at +4 of the object at +0x84C', extra=S('Unk_000471E0_Child', [(4, 's8 m_value')]))
one(B, 0x4E910, [(0x1C, 'Unk_0004E910_Child* m_child')], 'u8', '', ['return m_child->m_value;'], '// the byte at +1 of the object at +0x1C', extra=S('Unk_0004E910_Child', [(1, 'u8 m_value')]))
one(B, 0x4FE34, [(0xDB4, 'Unk_0004FE34_Child* m_child')], 'void', 'u8 value', ['m_child->m_value = value;'], '// sets the byte at +4 of the object at +0xDB4', extra=S('Unk_0004FE34_Child', [(4, 'u8 m_value')]))
one(B, 0x512A0, [(0x14, 'u32 m_value')], 'u16', '', ['return m_value;'], '// the low half of the word at +0x14')
one(Fd, 0x81D90, [(8, 'u16 m_value')], 'u8', '', ['return m_value;'], '// the low byte of the half word at +8')
one(Fd, 0x507C0, [], 'u32', 'const Unk_000507C0_Item* item', ['Unk_000507C0_Pair pair = item->m_pair;\n    return (pair.m_high << 16) + pair.m_low;', 'return (item->m_pair.m_high << 16) + item->m_pair.m_low;'],
    '// the two words at +4 and +8 of the object it is given, joined as high and low half (it does not read its own)', extra='struct Unk_000507C0_Pair {\n    u32 m_high;\n    u32 m_low;\n};\n\n' + S('Unk_000507C0_Item', [(4, 'Unk_000507C0_Pair m_pair')], bits=None))
one(Fd, 0xE5E98, [(0x38, 'u32 m_values[4]')], 'u32', 's32 i', ['return m_values[i];'], '// word i of the array at +0x38 (its length is a guess)')
one(B, 0x3A2E0, [(0xC, 'Unk_0003A2E0_Child* m_child')], 'Unk_0003A2E0_Part*', '', ['return &m_child->m_part;'], '// the address of the member at +0x7D8 of the object at +0xC',
    extra=S('Unk_0003A2E0_Part', [(0, 'u32 unk_0')]) + '\n' + S('Unk_0003A2E0_Child', [(0x7D8, 'Unk_0003A2E0_Part m_part')]))
one(B, 0x4E900, [(4, 'Unk_0004E900_A* m_a')], 'u8', '', ['return m_a->m_b->m_value;'], '// the byte at +6 of the object at +0x10 of the object at +4',
    extra=S('Unk_0004E900_B', [(6, 'u8 m_value')]) + '\n' + S('Unk_0004E900_A', [(0x10, 'Unk_0004E900_B* m_b')]))
one(B, 0x58C98, [(4, 'Unk_00058C98_A* m_a')], 'u8', '', ['return m_a->m_b->m_value;'], '// the byte at +0 of the object at +0x10 of the object at +4',
    extra=S('Unk_00058C98_B', [(0, 'u8 m_value')]) + '\n' + S('Unk_00058C98_A', [(0x10, 'Unk_00058C98_B* m_b')]))
one(B, 0x7D06C, [(4, 'Unk_0007D06C_A* m_a')], 'u16', '', ['return m_a->m_value;'], '// the low half of the word at +0x14 of the object at +4', extra=S('Unk_0007D06C_A', [(0x14, 'u32 m_value')]))
one(B, 0xD2B60, [(0xC, 'Unk_000D2B60_A* m_a')], 's8', '', ['return m_a->m_b->m_value;'], '// the signed byte at +0xB0 of the object at +0x10 of the object at +0xC',
    extra=S('Unk_000D2B60_B', [(0xB0, 's8 m_value')]) + '\n' + S('Unk_000D2B60_A', [(0x10, 'Unk_000D2B60_B* m_b')]))
one(Fd, 0x8C078, [(0x60, 'Unk_0008C078_A* m_a')], 'u32', '', ['return m_a->m_b->m_value;'], '// the word at +0x20 of the object at +0x1C of the object at +0x60',
    extra=S('Unk_0008C078_B', [(0x20, 'u32 m_value')]) + '\n' + S('Unk_0008C078_A', [(0x1C, 'Unk_0008C078_B* m_b')]))
# ---- flags, comparisons, bits ----
one(B, 0x21F0, [], 'bool', 'const void* p', ['return p == 0;', 'if (p == 0) return true;\n    return false;'], '// whether the pointer it is given is null (it does not read its own fields)')
one(Fd, 0x71A4, [], 'bool', 'u32, const void* p', ['return p == 0;', 'if (p != 0) return false;\n    return true;', 'if (p == 0) return true;\n    return false;'], '// whether its second argument is null; the first is unused')
free(B, 0x502EC, 'u32', 'u32 value', ['return (value << 9) | 1;'], '// the value shifted up by 9 with the low bit set')
free(B, 0x7CD74, 'u32', 'u32 value', ['return ((value & 0x3F) << 3) | 3;', 'return ((value << 3) & 0x1F8) | 3;'], '// the low 6 bits of the value moved up by 3, with the low 2 bits set')
free(B, 0xA748C, 's32', 's32 a, s32 b', ['return a < b ? b : a;', 'if (a < b) return b;\n    return a;', 'return a > b ? a : b;'], '// the larger of two values')
free(B, 0x4F9DC, 'bool', 'u32 value', ['return value < 12;', 'if (value >= 12) return false;\n    return true;', 'if (value < 12) return true;\n    return false;'], '// whether the value is under 12')
free(B, 0x4FE40, 'bool', 'u32 value', ['return value < 6;', 'if (value < 6) return true;\n    return false;', 'if (value >= 6) return false;\n    return true;'], '// whether the value is under 6')
free(B, 0x15D64, 'bool', 's32 value', ['return value == 2 || value == 3;', 'if (value == 2 || value == 3) return true;\n    return false;'], '// whether the value is 2 or 3')
one(B, 0x4FF5C, [(0x1093, 'u8 m_flag : 1')], 'bool', '', ['return m_flag;'], '// bit 0 of the byte at +0x1093', bits={0x1093: 1})
one(B, 0x56258, [(0x1B, 'u8 unk_1B_0 : 5; u8 m_flag : 1')], 'bool', '', ['return m_flag;'], '// bit 5 of the byte at +0x1B', bits={0x1B: 1})
one(Fd, 0x2C6EC, [(4, 'u32 unk_4_0 : 1; u32 m_flag : 1')], 'bool', '', ['return m_flag;'], '// bit 1 of the word at +4', bits={4: 4})
one(B, 0x868B4, [(2, 'u16 m_flags')], 'void', '', ['m_flags |= 0x8000;'], '// sets the top bit of the half word at +2')
one(B, 0x892A0, [(0x18, 'u32 m_flags')], 'void', '', ['m_flags |= 0x4000000;'], '// sets bit 26 of the word at +0x18')
one(B, 0xC5300, [], 'bool', 'const Unk_000C5300_Item* item', ['return item->m_value != 0;'], '// whether the word at +0x18 of the object it is given is set (it does not read its own)', extra=S('Unk_000C5300_Item', [(0x18, 'u32 m_value')]))
one(Fd, 0x6B96C, [(0x430, 'void* m_ptr')], 'bool', '', ['return m_ptr != 0;'], '// whether the pointer at +0x430 is set')
one(B, 0x482D0, [(0x740, 'u8 m_count')], 'bool', '', ['return m_count != 0;'], '// whether the byte at +0x740 is not zero')
one(B, 0x29A98, [(0xBC, 'void* m_ptr')], 'bool', '', ['return m_ptr == 0;', 'if (m_ptr == 0) return true;\n    return false;', 'if (m_ptr != 0) return false;\n    return true;'], '// whether the pointer at +0xBC is null')
one(Fd, 0x70654, [(0x24, 'Unk_00070654_A* m_a')], 'Unk_00070654_Part*', '', ['return m_a ? &m_a->m_part : 0;', 'if (m_a) return &m_a->m_part;\n    return 0;', 'if (m_a == 0) return 0;\n    return &m_a->m_part;'],
    '// the address of +4 of the object at +0x24, or null when there is none', extra=S('Unk_00070654_Part', [(0, 'u32 unk_0')]) + '\n' + S('Unk_00070654_A', [(4, 'Unk_00070654_Part m_part')]))
one(B, 0x2CEAC, [(0x40, 'Unk_0002CEAC_Part m_a'), (0x194, 'bool m_useB'), (0x1B0, 'Unk_0002CEAC_Part m_b')], 'Unk_0002CEAC_Part*', '',
    ['return m_useB ? &m_b : &m_a;', 'if (m_useB) return &m_b;\n    return &m_a;', 'if (!m_useB) return &m_a;\n    return &m_b;'], '// the member at +0x1B0 when the flag at +0x194 is set, else the one at +0x40',
    extra=S('Unk_0002CEAC_Part', [(0, 'u32 unk_0')]))
# ---- setters ----
one(B, 0x367EC, [(0x27C, 'bool m_flag')], 'u32', '', ['m_flag = true;\n    return 0;'], '// sets the flag at +0x27C and answers 0')
one(Fd, 0xA7730, [(0x695, 'u8 m_value')], 'u32', '', ['m_value = 0;\n    return 0;'], '// clears the byte at +0x695 and answers 0')
one(B, 0x77C40, [(0, 'u32 m_a'), (4, 'u16 m_b')], 'void', '', ['m_a = 0;\n    m_b = 0;'], '// clears the word at +0 and the half word at +4')
one(B, 0xD3AEC, [(0, 'u32 m_a'), (4, 'u8 m_b')], 'void', '', ['m_a = 0;\n    m_b = 0;'], '// clears the word at +0 and the byte at +4')
one(Fd, 0x1EFBC, [(0, 'u8 m_a'), (4, 'u32 m_b')], 'void', '', ['m_a = 0;\n    m_b = 0;'], '// clears the byte at +0 and the word at +4')
one(Fd, 0xA170C, [(0, 'u32 m_a'), (4, 'u32 m_b')], 'void', '', ['m_a = 0;\n    m_b = 0;'], '// clears the words at +0 and +4')
one(Fd, 0x397B8, [(0x1E0, 'bool m_set'), (0x1E4, 'u32 m_value')], 'void', 'u32 value', ['m_value = value;\n    m_set = true;', 'm_set = true;\n    m_value = value;'], '// sets the word at +0x1E4 and the flag at +0x1E0')
one(Fd, 0xE9610, [(0x144, 'bool m_set'), (0x146, 'u8 m_value')], 'void', 'u32, u8 value', ['m_value = value;\n    m_set = true;', 'm_set = true;\n    m_value = value;'], '// sets the byte at +0x146 from its second argument and the flag at +0x144; the first is unused')
one(Fd, 0x2EC8C, [(0x1C, 'u32 m_a'), (0x20, 'u8 m_b'), (0x21, 'u8 m_c')], 'void', 'u32 a, u8 b, u8 c', ['m_a = a;\n    m_b = b;\n    m_c = c;'], '// sets the word at +0x1C and the bytes at +0x20 and +0x21')
one(Fd, 0x33808, [(0x1C, 'u32 m_a'), (0x20, 'u16 m_b'), (0x23, 'u8 m_c')], 'void', 'u32 a, u16 b, u8 c', ['m_a = a;\n    m_b = b;\n    m_c = c;'], '// sets the word at +0x1C, the half word at +0x20 and the byte at +0x23')
one(Fd, 0xDB2E8, [], 'void', 'Unk_000DB2E8_Item* item', ['item->m_value = 7;'], '// sets the byte at +0xC of the object it is given to 7 (it does not touch its own)', extra=S('Unk_000DB2E8_Item', [(0xC, 'u8 m_value')]))
one(Fd, 0xDB448, [], 'void', 'Unk_000DB448_Item* item', ['item->m_value = 0x35;'], '// sets the word at +8 of the object it is given to 0x35 (it does not touch its own)', extra=S('Unk_000DB448_Item', [(8, 'u32 m_value')]))
one(B, 0xCB28C, [], 'bool', 'u32, u32, u32* out', ['*out = 0;\n    return false;'], '// clears what its third argument points to and answers false; the others are unused')
# ---- globals and tables ----
free(B, 0xA0CAC, 'void', 'u32 value', ['data_DllBattle_00104BC8.m_value = value;'], '// sets the word at +0x10 of a global object',
     extra=S('Unk_000A0CAC_Global', [(0x10, 'u32 m_value')]) + '\nextern Unk_000A0CAC_Global data_DllBattle_00104BC8;\n')
free(Fd, 0x38684, 'u32', 's32 i', ['return data_DllField_001421B0[i];'], '// entry i of a table of words', extra='extern const u32 data_DllField_001421B0[];\n')
one(Fd, 0xE2374, [], 'u32', 's32 i', ['return data_DllField_000F49AC[i];'], '// entry i of a table of words (it does not read its own fields)', extra='extern const u32 data_DllField_000F49AC[];\n\n')
# ---- calls ----
one(B, 0x2A554, [(4, 'Unk_0002A554_Arg* m_arg'), (0xC, 'Unk_0002A554_Part m_part')], 'void', '', ['m_part.f_DllBattle_000648E8(m_arg);'], '// calls f_DllBattle_000648E8 of the member at +0xC with the pointer at +4',
    extra='struct Unk_0002A554_Arg;\n\n' + S('Unk_0002A554_Part', [(0, 'u32 unk_0')], ['void f_DllBattle_000648E8(Unk_0002A554_Arg* arg)']))
free(B, 0xC57A8, 'void', '', ['f_DllBattle_0006B618(0x4B, 1);'], '// calls f_DllBattle_0006B618 with 0x4B and 1', extra='void f_DllBattle_0006B618(u32 a, u32 b);\n')
free(B, 0xC5D5C, 'void', '', ['f_DllBattle_00050DC0(0x36, 0x1AB8);'], '// calls f_DllBattle_00050DC0 with 0x36 and 0x1AB8', extra='void f_DllBattle_00050DC0(u32 a, u32 b);\n')
one(Fd, 0xA6CD8, [], 'void', '', ['f_DllField_00075864(0x18, 0xE);'], '// calls its own f_DllField_00075864 with 0x18 and 0xE', more=['void f_DllField_00075864(u32 a, u32 b)'])
one(B, 0xCAF70, [], 'void', 'u32 a, u32 b', ['f_DllBattle_0004EBBC(a, b, 1);'], '// calls f_DllBattle_0004EBBC with its two arguments and 1 (it does not use its own object)', extra='void f_DllBattle_0004EBBC(u32 a, u32 b, u32 c);\n\n')
one(B, 0x17868, [(0x10, 'u32 m_value')], 'bool', '', ['f_DllBattle_00073DB0(m_value);\n    return true;'], '// calls its own f_DllBattle_00073DB0 with the word at +0x10 and answers true', more=['void f_DllBattle_00073DB0(u32 value)'])
# ---- virtual calls ----
VARGS[('Unk_000DB4C8', 3)] = 'u32'
VARGS[('Unk_0002C768', 62)] = 'u32, u32'
VARGS[('Unk_000D334C_A', 34)] = 'u32'
one(Fd, 0xDB4C8, [], 'void', 'u32 value', ['vf3(value);'], '// calls its own virtual function of slot 3 (vtable +0xC) with its argument', virt=4)
VARGS[('Unk_000DB4C8', 3)] = 'u32'
one(B, 0x2C768, [], 'void', 'u32 value', ['vf62(value, 0);'], '// calls its own virtual function of slot 62 (vtable +0xF8) with its argument and 0', virt=63)
VARGS[('Unk_0002C768', 62)] = 'u32, u32'
one(B, 0x24C8, [(0x24, 'Unk_000024C8_A* m_a')], 'void', '', ['m_a->vf5();'], '// calls virtual function 5 (vtable +0x14) of the object at +0x24', extra=S('Unk_000024C8_A', [], [], virt=6))
one(B, 0xD334C, [(4, 'Unk_000D334C_A* m_a')], 'void', 'u32 value', ['m_a->vf34(value);'], '// calls virtual function 34 (vtable +0x88) of the object at +4 with its argument', extra=S('Unk_000D334C_A', [], [], virt=35))
VARGS[('Unk_000D334C_A', 34)] = 'u32'
