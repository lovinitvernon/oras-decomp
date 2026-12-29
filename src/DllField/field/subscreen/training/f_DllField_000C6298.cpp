#include "Unk_Vector3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
struct Unk_C6298 {
    u32 unk_0;
    u32 unk_4;
    u8 unk_8;
    Unk_Vector3 m_vector;
    f32 unk_18;
    u32 unk_1C;

    Unk_C6298();
};

//! DllField:0x000C6298 _ZN9Unk_C6298C1Ev
Unk_C6298::Unk_C6298() : unk_0(0), unk_4(0), unk_8(0), m_vector(0.0f, 0.0f, 0.0f), unk_18(0.0f), unk_1C(0) {}
