// file: src/DllBattle/btl/BtlvObject/f_DllBattle_00013500.cpp
#include "Vec3.h"

// The class, its fields and their names are guesses: only the offsets are the game's (the layout of
// include/DllBattle/Unk_DllBattle_00012EAC.h).
struct Unk_00013500 {
    u32 unk_0;
    Vec3 m_pos;
    Vec3 m_vec10;
    Vec3 m_rot;
    Vec3 m_vec28;
    Vec3 m_vec34;
    Vec3 m_vec40;
    bool m_dirty;
    void f_DllBattle_00013500(f32 x, f32 y, f32 z);
};

// sets the vector at +0x34 and marks the object changed
//! DllBattle:0x00013500 _ZN12Unk_0001350020f_DllBattle_00013500Efff
void Unk_00013500::f_DllBattle_00013500(f32 x, f32 y, f32 z) {
    m_vec34.x = x;
    m_vec34.y = y;
    m_vec34.z = z;
    m_dirty = true;
}
