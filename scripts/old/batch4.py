"""Batch 4: DllBattle and DllField functions up to 96 bytes, smallest first, one per code shape
(scripts/scan.py --max 96), with members added to the shared classes of classes.py and five
functions of batch 3 moved into them. Only the MATCH ones are kept; the others are in
docs/findings/skipped.md. The batch stops at 100 new shapes, the last at DllField 0xD8E40 (28 bytes);
the next batch starts after it.

  python -I scripts/gen3.py scripts/old/batch4.py
"""
from gen3 import *  # noqa: F401,F403
sys.path.insert(0, str(ROOT / 'scripts' / 'batches'))  # classes.py
from classes import *  # noqa: F401,F403

VEC = '#include "Vec3.h"\n\n'


def member(mod, cls, a, ret, args, bodies, note):
    """a member of a shared class of classes.py, one source form per body."""
    add(mod, a, '', note, [body(f'{ret} {cls}::{fn(mod, a)}({args})', b) for b in bodies], inc(mod, cls))


def unless(cond, then, other):
    """the three usual forms of 'return cond ? then : other'."""
    return [f'return {cond} ? {then} : {other};', f'if ({cond}) return {then};\n    return {other};',
            f'if (!({cond})) return {other};\n    return {then};']


# ---- shared classes: new members and moved ones ----
member(B, C1, 0x12ED4, 'void', 'const Vec3& pos', ['m_pos = pos;\n    m_dirty = true;'], '// sets the position from a vector and marks the object changed')
member(B, C1, 0x132E4, 'void', 'f32 degrees', ['m_value = degrees * 0.017453292f;\n    m_dirty = true;', 'm_value = degrees * (3.14159265f / 180.0f);\n    m_dirty = true;'],
       '// sets the angle from degrees (times pi / 180) and marks the object changed')
add(B, 0xA0CAC, '', '// sets the word at +0x10 of the global object', 'void f_DllBattle_000A0CAC(u32 value) { data_DllBattle_00104BC8.m_value = value; }', inc(B, C5))
add(B, 0xA0CBC, '', '// sets the word at +0x14 of the global object to 0xFFFF', 'void f_DllBattle_000A0CBC() { data_DllBattle_00104BC8.m_value14 = 0xFFFF; }', inc(B, C5))
member(Fd, C6, 0x70654, f'{C6}_Part*', '', unless('m_a', '&m_a->m_part', '0'), '// the address of +4 of the object at +0x24, or null when there is none')
member(Fd, C6, 0x70EEC, 'void', 'u32 value', ['if (m_a) m_a->m_part.m_b->m_value = value;', 'if (m_a != 0) {\n        m_a->m_part.m_b->m_value = value;\n    }'],
       '// when there is an object at +0x24, sets the word at +0x94 of the object its part points to')
member(B, C7, 0xD2AC4, 'void', '', ['if (m_a) m_a->f_DllBattle_000D1020();'], '// calls f_DllBattle_000D1020 of the object at +0xC when there is one')
member(B, C7, 0xD2B60, 's8', '', ['return m_a->m_b->m_valueB0;'], '// the signed byte at +0xB0 of the object at +0x10 of the object at +0xC')
member(B, C7, 0xD2B70, 'u16', '', ['return m_a->f_DllBattle_000D14D4();', 'return (u16)m_a->f_DllBattle_000D14D4();'], '// what f_DllBattle_000D14D4 of the object at +0xC answers, as a half word')
member(B, C7, 0xD2BE8, 's8', '', unless('m_a', 'm_a->m_b->m_value9A', '0'), '// the signed byte at +0x9A of the object at +0x10 of the object at +0xC, or 0 when there is none')
member(B, C8, 0x5E094, 'bool', 'u32 mask', ['return (m_inner->m_flags & mask) != 0;', 'return m_inner->m_flags & mask;'], '// whether any bit of the mask is set in the word at +0xA8 of the object at +0x10')
member(B, C9, 0x3A254, 'bool', '', unless('!m_child', 'true', 'm_child->f_DllBattle_00014F1C()'), '// true when there is no object at +0xC, else what its f_DllBattle_00014F1C answers')
member(B, C9, 0x3A26C, 'bool', '', unless('!m_child', 'false', 'm_child->f_DllBattle_0005E094(0x100000)'), '// whether the object at +0xC has bit 20 of its flags set (false when there is none)')
member(B, C9, 0x3A2E0, f'{C8}_Part*', '', ['return &m_child->m_part;'], '// the address of the member at +0x7D8 of the object at +0xC')
member(Fd, C11, 0x14840, 'void', '', ['m_flag = true;\n    m_a->m_flag = false;'], '// sets the flag at +0x25 and clears the flag at +0x1D of the object at +0x20')
member(Fd, C11, 0x14858, 'void', '', ['m_flag = true;\n    m_a->m_flag = true;'], '// sets the flag at +0x25 and the flag at +0x1D of the object at +0x20')
member(B, C12, 0xEF38, 'bool', '', ['m_a->f_DllBattle_00029874(0);\n    return true;'], '// calls f_DllBattle_00029874 of the object at +0x40 with 0 and answers true')
member(B, C12, 0xF9D0, 'bool', 'u32, const u32* value', ['m_a->f_DllBattle_000295E0(*value);\n    return true;'],
       '// calls f_DllBattle_000295E0 of the object at +0x40 with the low byte of what its second argument points to, and answers true')
member(Fd, C13, 0x12EB4, 'void', '', ['m_flag = true;\n    m_a->m_value = 1;'], '// sets the flag at +0x29 and the word at +0x1C of the object at +0x24 to 1')
P = '#include "DllBattle/Unk_DllBattle_000648E8.h"\n\n'
one(B, 0x2A554, [(4, f'{C14}_Arg* m_arg'), (0xC, f'{C14} m_part')], 'void', '', ['m_part.f_DllBattle_000648E8(m_arg);'],
    '// calls f_DllBattle_000648E8 of the member at +0xC with the pointer at +4', extra=P)
one(B, 0x4C944, [(4, f'{C14}_Arg* m_arg'), (0x10, f'{C14} m_part'), (0xC0, 'bool m_on')], 'void', '', ['if (m_on) m_part.f_DllBattle_000648E8(m_arg);'],
    '// when the flag at +0xC0 is set, calls f_DllBattle_000648E8 of the member at +0x10 with the pointer at +4', extra=P)

# ---- constants and tables ----
free(Fd, 0x51560, 'const u8*', '', ['return data_DllField_000F8234;'], '// the address of a constant table', extra='extern const u8 data_DllField_000F8234[];\n')
free(Fd, 0xD9E8C, 'u32', '', ['return 0x5247;'], '// the constant 0x5247')
free(Fd, 0xE235C, 'f32', '', ['return 0.0f;'], '// zero, as a float')
free(B, 0xADA1C, 'const char*', 'u32* size', ['*size = 0x3A;\n    return data_DllBattle_000DB5F6;'], '// a constant string (or table), and 0x3A through its argument',
     extra='extern const char data_DllBattle_000DB5F6[];\n')
free(B, 0xCA43C, 'const u8*', 'u32* value', ['*value = 0x70001;\n    return data_DllBattle_000DD3F4;'], '// a constant table, and 0x70001 through its argument',
     extra='extern const u8 data_DllBattle_000DD3F4[];\n')

# ---- getters and tests ----
one(B, 0x3CF30, [(0xC, 'Unk_0003CF30_A* m_a')], 'Unk_0003CF30_Part*', '', unless('m_a', '&m_a->m_b->m_part', '0'),
    '// the address of +0x30 of the object at +0x10 of the object at +0xC, or null when there is none',
    extra=S('Unk_0003CF30_Part', [(0, 'u32 unk_0')]) + '\n' + S('Unk_0003CF30_B', [(0x30, 'Unk_0003CF30_Part m_part')]) + '\n' + S('Unk_0003CF30_A', [(0x10, 'Unk_0003CF30_B* m_b')]))
one(B, 0x3FF54, [(7, 'u8 m_value')], 'bool', '', ['return m_value != 1;'] + unless('m_value == 1', 'false', 'true')[1:], '// whether the byte at +7 is not 1')
one(B, 0x473AC, [(0x733, 'u8 m_value')], 'bool', '', ['return m_value == 0;'] + unless('m_value != 0', 'false', 'true')[1:], '// whether the byte at +0x733 is zero')
one(B, 0x50648, [(0x1080, 'u32 m_value')], 'bool', '', ['return m_value != 0;'], '// whether the word at +0x1080 is set')
one(B, 0x56AF4, [(0x110, 'Unk_00056AF4_Entry m_entries[1]')], 'u16', 's32 i', ['return m_entries[i].m_value;'], '// the half word at +6 of entry i of the 14-byte entries at +0x110 (the count is a guess)',
    extra=S('Unk_00056AF4_Entry', [(0, 'u16 unk_0[3]'), (6, 'u16 m_value'), (8, 'u16 unk_8[3]')]))
one(B, 0x61A04, [(0, 'u32 m_values[6]'), (0x18, 'u8 m_count')], 'u32', 'u32 i', unless('i < m_count', 'm_values[i]', '0'), '// word i of the list at +0, or 0 when i is not under the count at +0x18')
one(B, 0xD2338, [(0, 'u8 m_values[0x19]'), (0x19, 'u8 m_count')], 'u8', 'u32 i', unless('i < m_count', 'm_values[i]', '6'), '// byte i of the list at +0, or 6 when i is not under the count at +0x19')
one(B, 0x7EB48, [(0x20, 'Unk_0007EB48_A* m_a')], 'bool', '', ['return (m_a->m_flags & 7) != 0;', 'return m_a->m_flags & 7;'], '// whether any of the low 3 bits of the word at +0x48 of the object at +0x20 is set',
    extra=S('Unk_0007EB48_A', [(0x48, 'u32 m_flags')]))
one(B, 0x7CB64, [(0, 'Unk_0007CB64_A* m_a')], 'bool', '', ['return m_a->m_b->m_value != 0;'], '// whether the byte at +0x49 of the object at +0x10 of the object at +0 is set',
    extra=S('Unk_0007CB64_B', [(0x49, 'u8 m_value')]) + '\n' + S('Unk_0007CB64_A', [(0x10, 'Unk_0007CB64_B* m_b')]))
one(B, 0xD2224, [(0xC, 'u16 m_a'), (0x1B, 'u8 unk_1B_0 : 5; u8 m_useB : 1'), (0xF4, 'u16 m_b')], 'u16', '', unless('m_useB', 'm_b', 'm_a'),
    '// the half word at +0xF4 when bit 5 of the byte at +0x1B is set, else the one at +0xC', bits={0x1B: 1})
one(B, 0x2BE58, [(0x50, 'u8 m_a'), (0x64, 'u8 m_b')], 'bool', '', ['return m_a != 0 || m_b != 0;'] + unless('m_a != 0 || m_b != 0', 'true', 'false')[1:], '// whether the byte at +0x50 or the one at +0x64 is set')
one(Fd, 0xE5E60, [(0xDC, 'u16 m_value')], 'bool', '', ['return m_value == 4;'], '// whether the half word at +0xDC is 4')
one(Fd, 0x7F2E8, [(0x7E4, 'u32 m_value')], 'bool', '', ['return m_value != 0xFFFF;', 'bool result = false;\n    if (m_value != 0xFFFF) result = true;\n    return result;', 'u8 result = 0;\n    if (m_value != 0xFFFF) result = 1;\n    return result;'], '// whether the word at +0x7E4 is not 0xFFFF')
one(Fd, 0x7B02C, [(0x14, 'f32 m_value'), (0x1CC, 'u8 m_set')], 'f32', '', unless('m_set', 'm_value', '0.0f'), '// the float at +0x14 when the byte at +0x1CC is set, else zero')
one(Fd, 0x88D24, [(0x1B0, 'Unk_00088D24_A* m_a')], 'f32', '', unless('m_a', 'm_a->m_value', '0.0f') + ['f32 value = 0.0f;\n    if (m_a) value = m_a->m_value;\n    return value;'], '// the float at +0x1C of the object at +0x1B0, or zero when there is none',
    extra=S('Unk_00088D24_A', [(0x1C, 'f32 m_value')]))
one(B, 0x4F578, [(0, 'u32 m_value')], 'u32', '', unless('(m_value & 0xF) == 1', '(m_value >> 8) & 0xFFFF', '0') + ['if ((m_value & 0xF) == 1) return (m_value << 8) >> 16;\n    return 0;'],
    '// bits 8-23 of the word at +0 when its low 4 bits are 1, else 0')
free(Fd, 0x35200, 'bool', 's32 value', ['return value >= 1 && value <= 4;', 'return (u32)(value - 1) < 4;'] + unless('value >= 1 && value <= 4', 'true', 'false')[1:], '// whether the value is 1 to 4')
free(B, 0xCDEFC, 'bool', 'u32, u32, u32 kind, u32, u32 id', ['return kind == 4 && id == 0x6A;'] + unless('kind == 4 && id == 0x6A', 'true', 'false')[1:], '// whether its third argument is 4 and its fifth 0x6A')

# ---- arithmetic ----
free(B, 0xA7498, 'u32', 'u32 a, u32 b', ['u32 product = a * b;\n    u32 result = product >> 12;\n    if ((product & 0xFFF) > 0x800) result++;\n    return result;',
                                         'u32 product = a * b;\n    return (product >> 12) + ((product & 0xFFF) > 0x800 ? 1 : 0);'],
     '// a times b in 20.12 fixed point, rounded (a fraction over one half rounds up)')

# ---- setters ----
one(Fd, 0x38630, [(0, 'u32 m_a'), (4, 'u32 m_b'), (8, 'u32 m_c'), (0xC, 'u32 m_d')], 'void', 'u32 a, u32 b, u32 c, u32 d', ['m_a = a;\n    m_b = b;\n    m_c = c;\n    m_d = d;'], '// sets the four words')
one(Fd, 0x1C4C0, [(0x38, 'u32 m_a'), (0x3C, 'u32 m_b'), (0x40, 'u8 m_c')], 'void', 'u32 a, u32 b, u8 c', ['m_a = a;\n    m_b = b;\n    m_c = c;'], '// sets the words at +0x38 and +0x3C and the byte at +0x40')
one(B, 0x508A8, [(0x18, 'u32 m_flags')], 'void', '', ['if (m_flags & 0x1000000) m_flags |= 0x10000000;'], '// sets bit 28 of the word at +0x18 when bit 24 is set')
one(B, 0xD065C, [(0, 'u32 m_a'), (4, 'bool m_b')], 'void', '', ['m_a = 0x600;\n    m_b = true;'], '// sets the word at +0 to 0x600 and the flag at +4')
one(B, 0xD3AC4, [(0, 'u32 m_a'), (4, 'u32 m_b'), (8, 'u16 m_c')], 'void', '', ['m_a = 0;\n    m_b = 0;\n    m_c = 0;'], '// clears the words at +0 and +4 and the half word at +8')
one(B, 0xD3AD8, [(0, 'u32 m_a'), (4, 'u32 m_b'), (8, 'u32 m_c')], 'void', '', ['m_a = 0;\n    m_b = 0;\n    m_c = 0;'], '// clears the words at +0, +4 and +8')
one(B, 0x3ED0, [(8, 'u32 m_a'), (0xC, 'u32 m_b'), (0x10, 'u8 m_c'), (0x11, 'u8 m_d')], 'void', '', ['m_a = 0;\n    m_b = 0;\n    m_c = 0;\n    m_d = 0;'], '// clears the words at +8 and +0xC and the bytes at +0x10 and +0x11')
one(B, 0x4660C, [(0x6B4, 'u8 m_a'), (0x6B6, 'u16 m_b')], 'void', '', ['m_a = 0xFF;\n    m_b = 0x2D8;'], '// sets the byte at +0x6B4 to 0xFF and the half word at +0x6B6 to 0x2D8')
one(Fd, 0x15234, [(0, 's16 m_a'), (2, 's16 m_b'), (4, 's16 m_c')], 'void', '', ['m_a = -1;\n    m_b = -1;\n    m_c = -1;'], '// sets the half words at +0, +2 and +4 to -1')
one(Fd, 0x47930, [(0x18, 'u32 m_a'), (0xD8, 'u32 m_b'), (0xDC, 'u32 m_c')], 'void', '', ['m_a = 0;\n    m_b = 0;\n    m_c = 0;'], '// clears the words at +0x18, +0xD8 and +0xDC')
one(Fd, 0xC66F0, [(0, 'u8 m_a'), (4, 'u32 m_b'), (8, 'u32 m_c')], 'void', '', ['m_a = 0;\n    m_b = 0;\n    m_c = 0;'], '// clears the byte at +0 and the words at +4 and +8')
one(Fd, 0x26BCC, [(0, 'u8 m_a'), (4, 'u32 m_b'), (8, 'u32 m_c'), (0xC, 'u32 m_d')], 'void', '', ['m_a = 0;\n    m_b = 0;\n    m_c = 0;\n    m_d = 0;'], '// clears the byte at +0 and the words at +4, +8 and +0xC')
one(Fd, 0x152A4, [(0, 'u8 m_a'), (4, 'u32 m_b'), (8, 'u32 m_c'), (0xC, 'u32 m_d'), (0x10, 'u32 m_e')], 'void', '', ['m_a = 0;\n    m_b = 0;\n    m_c = 0;\n    m_d = 0;\n    m_e = 0;'],
    '// clears the byte at +0 and the words at +4 to +0x10')
one(Fd, 0x271B0, [(0, 'u32 m_a'), (4, 'u32 m_b'), (8, 'u32 m_c'), (0x10, 'u32 m_d'), (0x14, 'u8 m_e')], 'void', '',
    ['m_a = 0;\n    m_b = 0;\n    m_c = 0;\n    m_d = 0;\n    m_e = 0;', 'm_a = 0;\n    m_b = 0;\n    m_c = 0;\n    m_e = 0;\n    m_d = 0;'], '// clears the words at +0 to +0x10 and the byte at +0x14')
one(Fd, 0x73F8, [(4, 'f32 m_a'), (8, 'f32 m_b'), (0xC, 'f32 m_c'), (0x10, 'f32 m_d')], 'void', '', ['m_a = 0.0f;\n    m_b = 0.0f;\n    m_c = 0.0f;\n    m_d = 0.0f;'], '// clears the floats at +4 to +0x10')
one(Fd, 0x15750, [(0x4C, 'f32 m_value'), (0x5D, 'u8 m_flag')], 'void', '', ['m_value = 0.0f;\n    m_flag = 0;'], '// clears the float at +0x4C and the byte at +0x5D')
one(Fd, 0x37B0C, [(0, 's32 m_a'), (4, 'u32 m_b'), (8, 'u8 m_c')], 'void', '', ['m_a = -1;\n    m_b = 0;\n    m_c = 0;', 'm_b = 0;\n    m_a = -1;\n    m_c = 0;'], '// sets the word at +0 to -1 and clears the word at +4 and the byte at +8')
one(Fd, 0x7E2AC, [(0x1C, 'u8 m_value')], 'void', 'bool flag', ['m_value = flag ? 1 : 2;', 'if (flag) m_value = 1;\n    else m_value = 2;'], '// sets the byte at +0x1C to 1 when its argument is set, else 2')
one(Fd, 0x39808, [(0x140, 'u32 m_flags')], 'void', 'bool on', ['if (on) m_flags &= ~0x10;\n    else m_flags |= 0x10;', 'if (!on) m_flags |= 0x10;\n    else m_flags &= ~0x10;'],
    '// clears bit 4 of the word at +0x140 when its argument is set, else sets it')
one(Fd, 0x9F60C, [(0xAA4, 'u32 m_a'), (0xAB0, 'u32 m_b'), (0xABA, 'u8 m_c')], 'void', '', ['m_c = 0;\n    m_a = m_b;', 'm_a = m_b;\n    m_c = 0;'], '// copies the word at +0xAB0 to +0xAA4 and clears the byte at +0xABA')
one(Fd, 0x2CDC8, [(0x1C, 'u32 m_a'), (0x24, 'u8 m_b'), (0x25, 'u8 m_c'), (0x28, 'u32 m_d')], 'void', 'u32 a, u8 b, u8 c, u32 d', ['m_a = a;\n    m_b = b;\n    m_c = c;\n    m_d = d;'],
    '// sets the word at +0x1C, the bytes at +0x24 and +0x25 and the word at +0x28')
one(Fd, 0x2E924, [(0x1C, 'u8 m_b'), (0x20, 'u32 m_a'), (0x24, 'u32 m_c'), (0x28, 'u8 m_d')], 'void', 'u32 a, u8 b, u32 c, u8 d', ['m_a = a;\n    m_b = b;\n    m_c = c;\n    m_d = d;'],
    '// sets the word at +0x20, the byte at +0x1C, the word at +0x24 and the byte at +0x28')
one(Fd, 0x39D34, [(0, 'u32 m_a'), (4, 'u32 m_b'), (8, 'u8 m_c'), (9, 'u8 m_d')], 'void', 'u32 a, u32 b', ['m_a = a;\n    m_b = b;\n    m_c = 0;\n    m_d = 0;', 'm_a = a;\n    m_c = 0;\n    m_b = b;\n    m_d = 0;'],
    '// sets the words at +0 and +4 and clears the bytes at +8 and +9')
one(Fd, 0x3A108, [(0, 'u32 m_a'), (4, 'u32 m_b'), (8, 'u16 m_c'), (0xC, 'u32 m_d')], 'void', 'u32 a, u32 b', ['m_a = a;\n    m_b = b;\n    m_c = 0;\n    m_d = 0;', 'm_a = a;\n    m_c = 0;\n    m_b = b;\n    m_d = 0;'],
    '// sets the words at +0 and +4 and clears the half word at +8 and the word at +0xC')
one(Fd, 0x2A870, [(0x18, 'Unk_0002A870_A* m_a'), (0x1C, 'u32 m_b'), (0x24, 'u32 m_c')], 'void', 'Unk_0002A870_A* a, u32 c', ['m_a = a;\n    m_b = a->m_value;\n    m_c = c;'],
    '// keeps an object at +0x18 and its word at +0x1A8 at +0x1C, and its second argument at +0x24', extra=S('Unk_0002A870_A', [(0x1A8, 'u32 m_value')]))
one(Fd, 0x31AD8, [(0x1C, 'Unk_00031AD8_A* m_a'), (0x20, 'u32 m_time')], 'void', '', ['m_time = 0x96;\n    m_a->m_value = 0;'], '// sets the word at +0x20 to 0x96 and clears the half word the pointer at +0x1C points to',
    extra=S('Unk_00031AD8_A', [(0, 'u16 m_value')]))
one(Fd, 0x36EB8, [(0xCC, 'bool m_set'), (0xD0, 'Vec3 m_pos')], 'void', 'const Vec3& pos', ['m_set = true;\n    m_pos = pos;', 'm_pos = pos;\n    m_set = true;'], '// sets the vector at +0xD0 and the flag at +0xCC', extra=VEC)

# ---- copies in and out ----
one(Fd, 0x8461C, [(0, 'u32 m_a'), (4, 'u32 m_b'), (8, 'u32 m_c')], 'void', 'const Unk_0008461C_Src& src',
    ['u32 a = src.m_a;\n    u32 b = src.m_b;\n    u32 c = src.m_c;\n    m_a = a;\n    m_b = b;\n    m_c = c;', 'm_a = src.m_a;\n    m_b = src.m_b;\n    m_c = src.m_c;'],
    '// takes its three words from the words at +0xC, +0x1C and +0x2C of another object', extra=S('Unk_0008461C_Src', [(0xC, 'u32 m_a'), (0x1C, 'u32 m_b'), (0x2C, 'u32 m_c')]))
one(Fd, 0xD9C90, [(0x20, 'Vec3 m_pos')], 'void', 'Vec3* out', ['*out = m_pos;'], '// copies the vector at +0x20 out', extra=VEC)
one(B, 0x131A0, [(0x1C, 'Vec3 m_pos')], 'bool', 'u32, Vec3* out', ['*out = m_pos;\n    return true;'], '// copies the vector at +0x1C out and answers true', extra=VEC)
one(Fd, 0x38FAC, [(0x230, 'u32 m_a'), (0x234, 'u32 m_b'), (0x238, 'u32 m_c')], 'void', 'Unk_00038FAC_Out* out', ['out->m_a = m_a;\n    out->m_b = m_b;\n    out->m_c = m_c;'],
    '// copies the words at +0x230, +0x234 and +0x238 out', extra=S('Unk_00038FAC_Out', [(0, 'u32 m_a'), (4, 'u32 m_b'), (8, 'u32 m_c')]))
one(Fd, 0xDF258, [], 'void', 'Unk_000DF258_Item* item', ['item->m_a = 0;\n    item->m_b = 4;'], '// clears the word at +0xC and sets the byte at +0x10 to 4 of the object it is given (not its own)',
    extra=S('Unk_000DF258_Item', [(0xC, 'u32 m_a'), (0x10, 'u8 m_b')]))
one(B, 0x2BACC, [], 'void', 'Unk_0002BACC_Pos* out', ['out->x = -94.0f;\n    out->y = -54.0f;'], '// writes the point (-94, -54) out', extra=S('Unk_0002BACC_Pos', [(0, 'f32 x'), (4, 'f32 y')]))

# ---- calls ----
one(B, 0x4F7F8, [], 'void', '', ['f_DllBattle_00076270(data_DllBattle_000DB410, 4);'], '// calls its own f_DllBattle_00076270 with a constant table and 4',
    extra='extern const u8 data_DllBattle_000DB410[];\n\n', more=['void f_DllBattle_00076270(const u8* table, u32 count)'])
one(B, 0x88F50, [], 'bool', 'const Unk_00088F50_Pair& pair', ['return !f_DllBattle_0007FA48(pair.m_a, pair.m_b);'], '// the opposite of what its own f_DllBattle_0007FA48 answers for the two words of a pair',
    extra=S('Unk_00088F50_Pair', [(0, 'u32 m_a'), (4, 'u32 m_b')]), more=['bool f_DllBattle_0007FA48(u32 a, u32 b)'])
one(B, 0x7F594, [], 'bool', 'const Unk_0007F594_Pair& pair', ['return !f_DllBattle_0003788C(pair.m_a, pair.m_b);'], '// the opposite of what its own f_DllBattle_0003788C answers for a word and the low half of the next',
    extra=S('Unk_0007F594_Pair', [(0, 'u32 m_a'), (4, 'u32 m_b')]), more=['bool f_DllBattle_0003788C(u32 a, u16 b)'])
free(B, 0xAFBCC, 'u32', 'u32 a, u32 b, u32 c, u32 d', ['return f_DllBattle_0005051C(a, b, c, d, 4);'], '// calls f_DllBattle_0005051C with its four arguments and 4',
     extra='u32 f_DllBattle_0005051C(u32 a, u32 b, u32 c, u32 d, u32 e);\n')
free(B, 0xCC264, 'void', 'u32 a, u32, u32 c, const Unk_000CC264_Item* item', ['if (item->m_value) f_DllBattle_00051108(a, item->m_value, c, item);'],
     '// when the word at +0x10 of its fourth argument is set, calls f_DllBattle_00051108 with it in place of the second',
     extra=S('Unk_000CC264_Item', [(0x10, 'u32 m_value')]) + '\nvoid f_DllBattle_00051108(u32 a, u32 b, u32 c, const Unk_000CC264_Item* item);\n')
free(B, 0xB31EC, 'void', 'u32 a, u32 b, u32 c, const Unk_000B31EC_Item* item', ['if (item->m_value) f_DllBattle_000503FC(a, b, c, 0x28);'],
     '// when the word at +0x18 of its fourth argument is set, calls f_DllBattle_000503FC with the first three and 0x28',
     extra=S('Unk_000B31EC_Item', [(0x18, 'u32 m_value')]) + '\nvoid f_DllBattle_000503FC(u32 a, u32 b, u32 c, u32 d);\n')
free(B, 0xC3CC4, 'void', 'u32, u32, u32, const Unk_000C3CC4_Item* item', ['if (item->m_value) f_DllBattle_0006B618(0x42, 1);'],
     '// when the word at +0x18 of its fourth argument is set, calls f_DllBattle_0006B618 with 0x42 and 1',
     extra=S('Unk_000C3CC4_Item', [(0x18, 'u32 m_value')]) + '\nvoid f_DllBattle_0006B618(u32 a, u32 b);\n')
one(B, 0xCB6C4, [], 'u32', 'u32 a, u32 b, u32 c', ['return f_DllBattle_0004E9EC(a, b, b, c, 0xCC);'], '// calls f_DllBattle_0004E9EC with its arguments (the second twice) and 0xCC; its own object is unused',
    extra='u32 f_DllBattle_0004E9EC(u32 a, u32 b, u32 c, u32 d, u32 e);\n\n')
one(B, 0xCC38, [(0xC8, 'Unk_0000CC38_A* m_a')], 'bool', 'u32 value', unless('!m_a', 'true', 'f_DllBattle_0000BA00(value, m_a)'),
    '// true when there is no object at +0xC8, else what its own f_DllBattle_0000BA00 answers for it', extra='struct Unk_0000CC38_A;\n\n', more=['bool f_DllBattle_0000BA00(u32 value, Unk_0000CC38_A* a)'])
one(B, 0x333F0, [(0x3C, 'Unk_000333F0_A* m_a')], 'void', '', ['if (m_a->m_b) m_a->m_b->f_DllBattle_0007B940();', 'Unk_000333F0_B* b = m_a->m_b;\n    if (b) b->f_DllBattle_0007B940();'],
    '// calls f_DllBattle_0007B940 of the object at +0x14 of the object at +0x3C when there is one',
    extra=S('Unk_000333F0_B', [(0, 'u32 unk_0')], ['void f_DllBattle_0007B940()']) + '\n' + S('Unk_000333F0_A', [(0x14, 'Unk_000333F0_B* m_b')]))
one(B, 0x63DCC, [], 'bool', '', ['return f_DllBattle_0007A934(0xD) == 0;', 'return !f_DllBattle_0007A934(0xD);'], '// whether its own f_DllBattle_0007A934 answers 0 for 0xD', more=['u32 f_DllBattle_0007A934(u32 value)'])
one(B, 0x51284, [(8, 'Unk_00051284_A* m_a')], 'u8', '', ['Unk_00051284_B* b = m_a->f_DllBattle_00076BF0();\n    return b ? b->m_value : 0x1F;',
                                                       'Unk_00051284_B* b = m_a->f_DllBattle_00076BF0();\n    if (b) return b->m_value;\n    return 0x1F;'],
    '// the byte at +0x19 of what f_DllBattle_00076BF0 of the object at +8 answers, or 0x1F when it answers null',
    extra=S('Unk_00051284_B', [(0x19, 'u8 m_value')]) + '\n' + S('Unk_00051284_A', [(0, 'u32 unk_0')], ['Unk_00051284_B* f_DllBattle_00076BF0()']))
one(Fd, 0x16A9C, [], 'Unk_00016A9C*', '', ['f_DllField_00091B1C();\n    return this;'], '// calls its own f_DllField_00091B1C and answers itself', more=['void f_DllField_00091B1C()'])
one(Fd, 0x9D454, [(0x164, 'Unk_0009D454_A* m_a')], 'u32', '', ['m_a->f_DllField_00078484();\n    return 0;'], '// calls f_DllField_00078484 of the object at +0x164 and answers 0',
    extra=S('Unk_0009D454_A', [(0, 'u32 unk_0')], ['void f_DllField_00078484()']))
one(Fd, 0xBBBA8, [], 'u32', '', unless('f_DllField_00070880()', '0', '0x69'), '// 0 when its own f_DllField_00070880 answers true, else 0x69', more=['bool f_DllField_00070880()'])
one(Fd, 0xCE478, [(0xCC, 'u8 m_value')], 'u8', '', ['f_DllField_0006B494(2);\n    return m_value;'], '// calls its own f_DllField_0006B494 with 2 and answers the byte at +0xCC', more=['void f_DllField_0006B494(u32 value)'])
one(Fd, 0x3B0D0, [(0xA, 'u8 m_value')], 'bool', '', ['f_DllField_00082680(2, 0x23, m_value);\n    return true;'], '// calls its own f_DllField_00082680 with 2, 0x23 and the byte at +0xA, and answers true',
    more=['void f_DllField_00082680(u32 a, u32 b, u8 value)'])

# ---- virtual calls ----
VRET[('Unk_00046478', 73)] = 'Unk_00046478_A*'
one(B, 0x46478, [], 'u8', '', ['return vf73()->m_value;'], '// the byte at +0x27 of what its own virtual function of slot 73 (vtable +0x124) answers', virt=74,
    extra=S('Unk_00046478_A', [(0x27, 'u8 m_value')]))
VRET[('Unk_000D2AA0', 26)] = 'u32'
one(B, 0xD2AA0, [], 'bool', '', ['return vf26() != 0;'], '// whether its own virtual function of slot 26 (vtable +0x68) answers non-zero', virt=27)
one(Fd, 0x8924, [(0x64, 'Unk_00008924_A* m_a')], 'void', '', ['if (m_a) m_a->vf4();'], '// calls virtual function 4 (vtable +0x10) of the object at +0x64 when there is one',
    extra=S('Unk_00008924_A', [], [], virt=5))

member(B, C19, 0x78568, 'void', 'u32, u32 b', ['m_a->f_DllBattle_0007DBA8(b, m_value);'],
       '// calls f_DllBattle_0007DBA8 of the object at +0xCA4 with its third argument and the signed byte at +0x882')
member(Fd, C15, 0xD6E8, 'void', '', ['if (m_a && m_a->m_b) m_a->m_b->f_DllField_0000DD8C();'], '// calls f_DllField_0000DD8C of the object at +4 of the object at +0x24, when both are there')

# ---- more of scan96 (#135 on) ----
member(Fd, C17, 0xC5E20, 'void', 'u32 value', ['if (m_a) m_a->vf4(value);'], '// calls virtual function 4 (vtable +0x10) of the object at +0x2C with its argument when there is one')

one(Fd, 0x46350, [(0xA, 'u8 m_value')], 'bool', '', ['f_DllField_00082534(m_value, 0xC, 9);\n    return true;'], '// calls its own f_DllField_00082534 with the byte at +0xA, 0xC and 9, and answers true',
    more=['void f_DllField_00082534(u8 value, u32 a, u32 b)'])
one(Fd, 0x871F4, [(0x144, 'u16 m_flags')], 'void', 'bool on', ['if (on) m_flags |= 1;\n    else m_flags &= ~1;'], '// sets bit 0 of the half word at +0x144 when its argument is set, else clears it')
one(Fd, 0x8AED4, [(0x1C0, 'u8 m_kinds[4]'), (0x1C4, 'u32 m_values[4]')], 'u32', 's32 i', unless('m_kinds[i] == 1', 'm_values[i]', '0'), '// word i of the list at +0x1C4 when byte i of the list at +0x1C0 is 1, else 0 (the counts are guesses)')
one(Fd, 0xD8E40, [(0, 'u32 m_a'), (4, 'u32 m_b'), (8, 'u32 m_c'), (0xC, 'u8 m_d'), (0xD, 'u8 m_e')], 'void', '', ['m_a = 0;\n    m_c = 0;\n    m_b = 0;\n    m_d = 0;\n    m_e = 0;'],
    '// clears the words at +0, +8 and +4 (in that order) and the bytes at +0xC and +0xD')
VARGS[('Unk_000DAD3C_A', 2)] = 'u32 a, u32 b, u32 c'
SIZES['Unk_000E8CFC_Quad'] = 16
VRET[('Unk_000D2B84', 32)] = 'u32'
VRET[('Unk_000D336C_A', 90)] = 'u32'
