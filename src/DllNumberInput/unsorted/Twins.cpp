#include "types.h"

// Byte-identical and relocation-identical twins of matched functions.
// Class, field and function names are guesses.

struct Unk_000D3AC4_00001AE8 {
    u32 m_a;
    u32 m_b;
    u16 m_c;
    void f_DllNumberInput_00001AE8();
};

// Twin of DllBattle:0x000D3AC4 (20 bytes); class/field names are guesses.
//! DllNumberInput:0x00001AE8 f_DllNumberInput_00001AE8
void Unk_000D3AC4_00001AE8::f_DllNumberInput_00001AE8() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
}
