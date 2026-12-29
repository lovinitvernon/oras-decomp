#include "Unk_Vector3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
struct Unk_39D6C {
    void* unk_0;
    void* unk_4;
    u8 unk_8;
    u8 unk_9;
    u8 unk_A;
    u8 pad_B;
    u8 unk_C;
    Unk_Vector3 m_scale;
    u32 unk_1C[6];

    void Init(void* a1, void* a2);
};

//! DllField:0x00039D6C _ZN9Unk_39D6C4InitEPvS0_
void Unk_39D6C::Init(void* a1, void* a2) {
    unk_4 = a1;
    unk_0 = a2;
    unk_8 = 0;
    unk_9 = 0;
    unk_1C[0] = 0;
    unk_1C[1] = 0;
    unk_1C[2] = 0;
    unk_1C[3] = 0;
    unk_1C[4] = 0;
    unk_1C[5] = 0;
    unk_A = 0;
    unk_C = 0;
    m_scale = Unk_Vector3(0.0f, 1.0f, 0.0f);
}
