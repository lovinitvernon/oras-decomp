// file: src/DllBattle/btl/BtlvObject/f_DllBattle_000135C8.cpp
#include "Vec3.h"

// The class, its fields and their names are guesses: only the offsets are the game's (the layout of
// include/DllBattle/Unk_DllBattle_00012EAC.h).
struct Unk_000135C8 {
    u32 unk_0;
    Vec3 m_pos;
    Vec3 m_vec10;
    Vec3 m_rot;
    Vec3 m_vec28;
    Vec3 m_vec34;
    Vec3 m_vec40;
    bool m_dirty;
    void f_DllBattle_000135C8(f32 x, f32 y, f32 z);
};

// sets the vector at +0x10 and marks the object changed
//! DllBattle:0x000135C8 _ZN12Unk_000135C820f_DllBattle_000135C8Efff
void Unk_000135C8::f_DllBattle_000135C8(f32 x, f32 y, f32 z) {
    m_vec10.x = x;
    m_vec10.y = y;
    m_vec10.z = z;
    m_dirty = true;
}
