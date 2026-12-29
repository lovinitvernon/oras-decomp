#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00038FAC_Out {
    u32 m_a;
    u32 m_b;
    u32 m_c;
};
struct Unk_00038FAC {
    u8 unk_0[0x230];
    u32 m_a;
    u32 m_b;
    u32 m_c;
    void f_DllField_00038FAC(Unk_00038FAC_Out* out);
};

// copies the words at +0x230, +0x234 and +0x238 out
//! DllField:0x00038FAC f_DllField_00038FAC
void Unk_00038FAC::f_DllField_00038FAC(Unk_00038FAC_Out* out) {
    out->m_a = m_a;
    out->m_b = m_b;
    out->m_c = m_c;
}
