#include "Unk_Vector3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllBattle_00000FC8(void* a0, const Vec3* offset);
void f_DllBattle_00000578(void* a0, s32* kind, u32 a2);

struct Unk_View8E350 {
    u8 pad_0[0xC8];
    void* unk_C8;
    u8 pad_CC[0x195];
    u8 unk_261;
};

struct Unk_8E350 {
    void SetOffset(Unk_View8E350* view);
};

//! DllBattle:0x0008E350 _ZN9Unk_8E3509SetOffsetEP13Unk_View8E350
void Unk_8E350::SetOffset(Unk_View8E350* view) {
    Unk_Vector3 offset(0.2f, -0.45f, -0.55f);
    s32 kind;
    f_DllBattle_00000578(this, &kind, 1);
    if (kind == 1 && view->unk_261) {
        offset.z = -offset.z;
    }
    f_DllBattle_00000FC8(view->unk_C8, &offset);
}
