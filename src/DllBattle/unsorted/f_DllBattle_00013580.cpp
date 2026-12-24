#include "Vec3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
struct Unk_13580 {
    u8 pad_0[0x34];
    Vec3 m_scale;
    u8 pad_40[0xC];
    bool m_changed;

    void Scale(f32 x, f32 y, f32 z);
};

//! DllBattle:0x00013580 _ZN9Unk_135805ScaleEfff
void Unk_13580::Scale(f32 x, f32 y, f32 z) {
    m_scale.x *= x;
    m_scale.y *= y;
    m_scale.z *= z;
    m_changed = true;
}
