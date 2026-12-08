#include "types.h"

// Byte-identical and relocation-identical twins of matched functions.
// Class, field and function names are guesses.

struct Unk_00015750_00037EC4 {
    u8 unk_0[0x4C];
    f32 m_value;
    u8 unk_50[0xD];
    u8 m_flag;
    void f_DllKawaigari_00037EC4();
};

// Twin of DllField:0x00015750 (24 bytes); class/field names are guesses.
//! DllKawaigari:0x00037EC4 f_DllKawaigari_00037EC4
void Unk_00015750_00037EC4::f_DllKawaigari_00037EC4() {
    m_value = 0.0f;
    m_flag = 0;
}
