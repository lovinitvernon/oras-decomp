#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00003ED0 {
    u8 unk_0[0x8];
    u32 m_a;
    u32 m_b;
    u8 m_c;
    u8 m_d;
    void f_DllBattle_00003ED0();
};

// clears the words at +8 and +0xC and the bytes at +0x10 and +0x11
//! DllBattle:0x00003ED0 f_DllBattle_00003ED0
void Unk_00003ED0::f_DllBattle_00003ED0() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
    m_d = 0;
}
