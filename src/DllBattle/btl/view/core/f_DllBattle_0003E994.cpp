// file: src/DllBattle/btl/view/core/f_DllBattle_0003E994.cpp
#include "types.h"

// Layouts are guesses; only the offsets are the game's.
struct Unk_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Battle3E994Obj {
    u8 pad_0[0x1E4];
    Unk_Vec3 m_1E4;
    void SetPos(const Unk_Vec3& v) { m_1E4 = v; }
};

struct Unk_Battle3E994 {
    u8 pad_0[0x2B0];
    Unk_Battle3E994Obj* m_2B0;
};

// copies a three-float vector (a guess: a position) into the object at +0x2B0
//! DllBattle:0x0003E994 f_DllBattle_0003E994
void f_DllBattle_0003E994(Unk_Battle3E994* self, const Unk_Vec3* v) {
    self->m_2B0->SetPos(*v);
}
