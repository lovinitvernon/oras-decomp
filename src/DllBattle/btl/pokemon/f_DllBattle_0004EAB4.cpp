// file: src/DllBattle/btl/pokemon/f_DllBattle_0004EAB4.cpp
#include "types.h"

// Layouts are guesses; only the offsets are the game's.
struct Unk_Battle4EAB4 {
    u8 pad_0[0x1B];
    u8 m_1B;  // a guess: a byte of flags
};

// bit 6 of the flag byte at +0x1B
//! DllBattle:0x0004EAB4 f_DllBattle_0004EAB4
u32 f_DllBattle_0004EAB4(const Unk_Battle4EAB4* self) {
    return (self->m_1B & 0x40) >> 6;
}
