#include "Unk_Vector3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllUSSecretBase_00000478(void* a0, s32* x, s32* y);
void* f_DllUSSecretBase_000003A0(void* a0);
void f_DllUSSecretBase_00000480(void* a0, u32 a1, u32 a2, const Vec3* position);

struct Unk_AA98 {
    u8 pad_0[0x9C];
    void* unk_9C;

    void Play();
};

//! DllUSSecretBase:0x0000AA98 _ZN8Unk_AA984PlayEv
void Unk_AA98::Play() {
    s32 x;
    s32 y;
    f_DllUSSecretBase_00000478(unk_9C, &x, &y);
    Unk_Vector3 position(140.0f, -30 - x * 20, 0.0f);
    f_DllUSSecretBase_00000480(f_DllUSSecretBase_000003A0(this), 0, 0xAA, &position);
}
