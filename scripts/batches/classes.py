"""The shared classes: one header in include/<module>/ for functions with the same object
layout, so every batch that adds members to them sees the same declaration. Imported by
the batches (`from classes import *`); names and field names are guesses, the offsets are
the game's.
"""
from gen3 import *  # noqa: F401,F403

file('include/Vec3.h', '#ifndef VEC3_H\n#define VEC3_H\n\n#include "types.h"\n\n// A vector of three floats. The name is a guess.\nstruct Vec3 {\n    f32 x;\n    f32 y;\n    f32 z;\n};\n\n#endif\n')
V = ('types.h', 'Vec3.h')

C1 = 'Unk_DllBattle_00012EAC'
header(B, C1, S(C1, [(0, 'u32 unk_0'), (4, 'Vec3 m_pos'), (0x20, 'f32 m_value'), (0x40, 'Vec3 m_scale'), (0x4C, 'bool m_dirty'), (0x4D, 'bool m_flag4D'), (0x4E, 'bool m_flag4E')],
                [f'void {fn(B, 0x12EAC)}(f32 value)', f'void {fn(B, 0x12EBC)}(bool flag)', f'void {fn(B, 0x12ED4)}(const Vec3& pos)',
                 f'void {fn(B, 0x12EEC)}(f32 x, f32 y, f32 z)', f'void {fn(B, 0x132E4)}(f32 degrees)',
                 f'void {fn(B, 0x134C0)}()']),
       "// One class for the functions at 0x12EAC-0x134C0, which share these fields: a position at +4,\n"
       "// an angle at +0x20 (in radians: 0x132E4 sets it from degrees), a scale at +0x40 and flags at\n"
       "// +0x4C... (the first one marks the object changed). Names guessed.", includes=V)
C2 = 'Unk_DllBattle_000D0DA4'
header(B, C2, S(C2, [(0xCB8, 'u32 m_value'), (0xCC0, 'u32 m_pair[2]')],
                [f'u32 {fn(B, 0xD0DA4)}(u32 i)', f'u32 {fn(B, 0xD0DCC)}()']),
       "// One class for 0xD0DA4 and 0xD0DCC: a word at +0xCB8 and a pair of words at +0xCC0. Names guessed.", includes=V)
C3 = 'Unk_DllField_00019BE8'
header(Fd, C3, S(C3, [(0x7D0, 'u8 m_value'), (0x7D1, 'bool m_set')],
                 [f'void {fn(Fd, 0x19BE8)}(u8 value)', f'void {fn(Fd, 0x19E10)}()']),
       "// One class for 0x19BE8 and 0x19E10: a byte at +0x7D0 and the flag at +0x7D1 that says it is set.\n// Names guessed.", includes=V)
C4 = 'Unk_DllField_0003A078'
header(Fd, C4, S(C4, [(0, 'u32 m_a'), (4, 'u32 m_b'), (8, 'u32 m_c')],
                 [f'void {fn(Fd, 0x3A078)}(u32 a, u32 b, u32 c)', f'void {fn(Fd, 0x3A080)}(u32 a, u32 b)']),
       "// One class for 0x3A078 and 0x3A080: three words at +0, +4 and +8. Names guessed.", includes=V)

C5 = 'Unk_DllBattle_000A0CAC'
header(B, C5, S(C5, [(0x10, 'u32 m_value'), (0x14, 'u32 m_value14')])
       + f'\nextern {C5} data_DllBattle_00104BC8;\n\nvoid {fn(B, 0xA0CAC)}(u32 value);\nvoid {fn(B, 0xA0CBC)}();\n',
       "// The global object at 0x104BC8 and the functions at 0xA0CAC and 0xA0CBC that set its words at\n// +0x10 and +0x14. Names guessed.")

C6 = 'Unk_DllField_00070654'
header(Fd, C6, S(f'{C6}_B', [(0x94, 'u32 m_value')]) + '\n'
       + S(f'{C6}_Part', [(0, f'{C6}_B* m_b')]) + '\n'
       + S(f'{C6}_A', [(4, f'{C6}_Part m_part')]) + '\n'
       + S(C6, [(0x24, f'{C6}_A* m_a')], [f'{C6}_Part* {fn(Fd, 0x70654)}()', f'void {fn(Fd, 0x70EEC)}(u32 value)']),
       "// One class for 0x70654 and 0x70EEC: both go through the object at +0x24 to the part at its +4,\n"
       "// which starts with a pointer. Names guessed.")

C7 = 'Unk_DllBattle_000D2AC4'
header(B, C7, S(f'{C7}_B', [(0x9A, 's8 m_value9A'), (0xB0, 's8 m_valueB0')]) + '\n'
       + S(f'{C7}_A', [(0x10, f'{C7}_B* m_b')], [f'void {fn(B, 0xD1020)}()', f'u32 {fn(B, 0xD14D4)}()']) + '\n'
       + S(C7, [(0xC, f'{C7}_A* m_a')], [f'void {fn(B, 0xD2AC4)}()', f's8 {fn(B, 0xD2B60)}()', f'u16 {fn(B, 0xD2B70)}()', f's8 {fn(B, 0xD2BE8)}()']),
       "// One class for the functions at 0xD2AC4-0xD2BE8: each goes through the object at +0xC (and its\n"
       "// object at +0x10). Names guessed.")

C8 = 'Unk_DllBattle_0005E094'
header(B, C8, S(f'{C8}_Inner', [(0xA8, 'u32 m_flags')]) + '\n'
       + S(f'{C8}_Part', [(0, 'u32 unk_0')]) + '\n'
       + S(C8, [(0x10, f'{C8}_Inner* m_inner'), (0x7D8, f'{C8}_Part m_part')], [f'bool {fn(B, 0x14F1C)}()', f'bool {fn(B, 0x5E094)}(u32 mask)']),
       "// The object 0x5E094 tests the flags of (the word at +0xA8 of its object at +0x10); the class at\n"
       "// 0x3A254 keeps one at +0xC and calls it. Names guessed.")
C9 = 'Unk_DllBattle_0003A254'
header(B, C9, S(C9, [(0xC, f'{C8}* m_child')], [f'bool {fn(B, 0x3A254)}()', f'bool {fn(B, 0x3A26C)}()', f'{C8}_Part* {fn(B, 0x3A2E0)}()']),
       "// One class for 0x3A254, 0x3A26C and 0x3A2E0, which all use the object at +0xC. Names guessed.",
       includes=('types.h', f'{B}/{C8}.h'))

C11 = 'Unk_DllField_00014840'
header(Fd, C11, S(f'{C11}_A', [(0x1D, 'bool m_flag')]) + '\n'
       + S(C11, [(0x20, f'{C11}_A* m_a'), (0x25, 'bool m_flag')], [f'void {fn(Fd, 0x14840)}()', f'void {fn(Fd, 0x14858)}()']),
       "// One class for 0x14840 and 0x14858: both set the flag at +0x25 and the flag at +0x1D of the object\n"
       "// at +0x20. Names guessed.")

C12 = 'Unk_DllBattle_0000EF38'
header(B, C12, S(f'{C12}_A', [(0, 'u32 unk_0')], [f'void {fn(B, 0x295E0)}(u8 value)', f'void {fn(B, 0x29874)}(u32 value)']) + '\n'
       + S(C12, [(0x40, f'{C12}_A* m_a')], [f'bool {fn(B, 0xEF38)}()', f'bool {fn(B, 0xF9D0)}(u32, const u32* value)']),
       "// One class for 0xEF38 and 0xF9D0: each calls a function of the object at +0x40 (with a word\n"
       "// it is given) and answers true. Names guessed.")

C13 = 'Unk_DllField_00012EB4'
header(Fd, C13, S(f'{C13}_A', [(0x1C, 'u32 m_value')]) + '\n'
       + S(C13, [(0x24, f'{C13}_A* m_a'), (0x29, 'bool m_flag')], [f'void {fn(Fd, 0x12EB4)}()']),
       "// The class of 0x12EB4, which uses the object at +0x24. Names guessed.")

C14 = 'Unk_DllBattle_000648E8'
header(B, C14, f'struct {C14}_Arg;\n\n' + S(C14, [(0, 'u32 unk_0')], [f'void {fn(B, 0x648E8)}({C14}_Arg* arg)']),
       "// The class of f_DllBattle_000648E8, which 0x2A554 and 0x4C944 call on a member with a pointer\n"
       "// the caller keeps at +4. Names guessed.")

C15 = 'Unk_DllField_0000D6E8'
header(Fd, C15, S(f'{C15}_B', [], [f'void {fn(Fd, 0xDD8C)}()']) + '\n'
       + S(f'{C15}_A', [(4, f'{C15}_B* m_b')]) + '\n'
       + S(C15, [(0x24, f'{C15}_A* m_a')], [f'void {fn(Fd, 0xD6E8)}()']),
       "// The class of 0xD6E8, which calls a function of the object at +4 of the object at +0x24 when\n"
       "// both are there. Names guessed.")

C17 = 'Unk_DllField_000C5E20'
VARGS[(f'{C17}_A', 4)] = 'u32 value'
header(Fd, C17, S(f'{C17}_A', [], [], virt=5) + '\n'
       + S(C17, [(0x2C, f'{C17}_A* m_a')], [f'void {fn(Fd, 0xC5E20)}(u32 value)']),
       "// The class of 0xC5E20, which calls a virtual function of the object at +0x2C when there is\n"
       "// one. Names guessed.")

C19 = 'Unk_DllBattle_00078568'
header(B, C19, S(f'{C19}_A', [(0, 'u32 unk_0')], [f'void {fn(B, 0x7DBA8)}(u32 b, s32 value)']) + '\n'
       + S(C19, [(0x882, 's8 m_value'), (0xCA4, f'{C19}_A* m_a')], [f'void {fn(B, 0x78568)}(u32, u32 b)']),
       "// The class of 0x78568, which calls the object at +0xCA4 with the signed byte at +0x882.\n"
       "// Names guessed.")
