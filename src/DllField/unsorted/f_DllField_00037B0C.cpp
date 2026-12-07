#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00037B0C {
    s32 m_a;
    u32 m_b;
    u8 m_c;
    void f_DllField_00037B0C();
};

// sets the word at +0 to -1 and clears the word at +4 and the byte at +8
//! DllField:0x00037B0C f_DllField_00037B0C
void Unk_00037B0C::f_DllField_00037B0C() {
    m_a = -1;
    m_b = 0;
    m_c = 0;
}
