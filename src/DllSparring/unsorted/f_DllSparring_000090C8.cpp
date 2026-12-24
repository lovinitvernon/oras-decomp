#include "Unk_Vector3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
struct Unk_90C8 {
    u8 unk_0;
    u32 unk_4;
    u8 unk_8;
    u8 unk_9;
    Unk_Vector3 m_vector;
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    u8 unk_24;
    u8 unk_25;

    Unk_90C8();
};

//! DllSparring:0x000090C8 _ZN8Unk_90C8C1Ev
Unk_90C8::Unk_90C8()
    : unk_0(0), unk_4(0), unk_8(0), unk_9(0), m_vector(0.0f, 0.0f, 0.0f), unk_18(0.0f), unk_1C(0.0f), unk_20(0.0f),
      unk_24(0), unk_25(0) {}
