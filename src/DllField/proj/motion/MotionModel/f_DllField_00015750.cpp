#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00015750 {
    u8 unk_0[0x4C];
    f32 m_value;
    u8 unk_50[0xD];
    u8 m_flag;
    void f_DllField_00015750();
};

// clears the float at +0x4C and the byte at +0x5D
//! DllField:0x00015750 f_DllField_00015750
void Unk_00015750::f_DllField_00015750() {
    m_value = 0.0f;
    m_flag = 0;
}
