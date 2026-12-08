#include "types.h"

// Byte-identical and relocation-identical twins of matched functions.
// Class, field and function names are guesses.

struct Unk_000D3AC4_00004D9C {
    u32 m_a;
    u32 m_b;
    u16 m_c;
    void f_DllGift_00004D9C();
};

// Twin of DllBattle:0x000D3AC4 (20 bytes); class/field names are guesses.
//! DllGift:0x00004D9C f_DllGift_00004D9C
void Unk_000D3AC4_00004D9C::f_DllGift_00004D9C() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
}
