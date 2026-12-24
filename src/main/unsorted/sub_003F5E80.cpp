#include "Unk_Vector3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void sub_0019C630(void* a0, const Vec3& a1, const Vec3& a2, u32 a3, f32 a4);

struct Unk_3F5E80 {
    u8 pad_0[0x36BC];
    void* unk_36BC;

    void Stop();
};

//! 0x003F5E80 _ZN10Unk_3F5E804StopEv
void Unk_3F5E80::Stop() {
    sub_0019C630(unk_36BC, Unk_Vector3(0.0f, 0.0f, 0.0f), Unk_Vector3(0.0f, 0.0f, 0.0f), 0, 0.0f);
}
