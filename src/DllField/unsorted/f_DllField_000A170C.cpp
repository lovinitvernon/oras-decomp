#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000A170C {
    u32 m_a;
    u32 m_b;
    void f_DllField_000A170C();
};

// clears the words at +0 and +4
//! DllField:0x000A170C f_DllField_000A170C
void Unk_000A170C::f_DllField_000A170C() {
    m_a = 0;
    m_b = 0;
}
