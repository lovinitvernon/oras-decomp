#include "Unk_Vector3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
struct Unk_1014 {
    s32 unk_0;
    s32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u8 pad_18[0x10];
    u8 unk_28;
    u8 unk_29;
    u32 unk_2C;
    Unk_Vector3 m_vector;
    u8 unk_3C;
    u8 unk_3D;
    u32 unk_40;

    Unk_1014();
};

//! DllSangoZukan:0x00001014 _ZN8Unk_1014C1Ev
Unk_1014::Unk_1014()
    : unk_0(-1), unk_4(-1), unk_8(0), unk_C(0), unk_10(0), unk_14(0), unk_28(0), unk_29(0), unk_2C(0),
      m_vector(0.0f, 0.0f, 0.0f), unk_3C(0), unk_3D(0), unk_40(0) {}
