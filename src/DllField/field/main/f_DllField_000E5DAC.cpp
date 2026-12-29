#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_FieldE5DAC {
    u8 unk_0[0x140];
    u32 m_140;
    u32 m_144;
    u32 m_148;
public:
    void f_DllField_000E5DAC(u32* out);
};

// copies the three words at +0x140 out
//! DllField:0x000E5DAC f_DllField_000E5DAC
void Unk_FieldE5DAC::f_DllField_000E5DAC(u32* out) {
    out[0] = m_140;
    out[1] = m_144;
    out[2] = m_148;
}
