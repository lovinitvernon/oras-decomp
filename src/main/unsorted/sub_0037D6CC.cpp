// file: src/main/unsorted/sub_0037D6CC.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0037D6CC {
    u32 m_a;
    bool m_b;
    void f();
};

// sets the word at +0 to 0x600 and the flag at +4
//! 0x0037D6CC _ZN12Unk_0037D6CC1fEv
void Unk_0037D6CC::f() {
    m_a = 0x600;
    m_b = true;
}
