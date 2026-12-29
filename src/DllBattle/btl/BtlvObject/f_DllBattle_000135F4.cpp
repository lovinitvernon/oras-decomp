// file: src/DllBattle/btl/BtlvObject/f_DllBattle_000135F4.cpp
#include "Vec3.h"

// The class, its fields and their names are guesses: only the offsets are the game's (the layout of
// include/DllBattle/Unk_DllBattle_00012EAC.h).
struct Unk_000135F4 {
    u32 unk_0;
    Vec3 m_pos;
    Vec3 m_vec10;
    Vec3 m_rot;
    Vec3 m_vec28;
    Vec3 m_vec34;
    Vec3 m_vec40;
    bool m_dirty;
    void f_DllBattle_000135F4(f32 x, f32 y, f32 z);
};

// sets the rotation at +0x1C and marks the object changed
//! DllBattle:0x000135F4 _ZN12Unk_000135F420f_DllBattle_000135F4Efff
void Unk_000135F4::f_DllBattle_000135F4(f32 x, f32 y, f32 z) {
    m_rot.x = x;
    m_rot.y = y;
    m_rot.z = z;
    m_dirty = true;
}
