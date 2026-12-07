#ifndef DLLBATTLE_UNK_DLLBATTLE_00012EAC_H
#define DLLBATTLE_UNK_DLLBATTLE_00012EAC_H

#include "types.h"
#include "Vec3.h"

// One class for the functions at 0x12EAC-0x134C0, which share these fields: a position at +4,
// an angle at +0x20 (in radians: 0x132E4 sets it from degrees), a scale at +0x40 and flags at
// +0x4C... (the first one marks the object changed). Names guessed.
struct Unk_DllBattle_00012EAC {
    u32 unk_0;
    Vec3 m_pos;
    u8 unk_10[0x10];
    f32 m_value;
    u8 unk_24[0x1C];
    Vec3 m_scale;
    bool m_dirty;
    bool m_flag4D;
    bool m_flag4E;
    void f_DllBattle_00012EAC(f32 value);
    void f_DllBattle_00012EBC(bool flag);
    void f_DllBattle_00012ED4(const Vec3& pos);
    void f_DllBattle_00012EEC(f32 x, f32 y, f32 z);
    void f_DllBattle_000132E4(f32 degrees);
    void f_DllBattle_000134C0();
};

#endif
