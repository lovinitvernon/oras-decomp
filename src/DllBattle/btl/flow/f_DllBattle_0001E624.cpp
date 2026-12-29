#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0001E624 {
    u8 unk_0[0x1084];
    u32 m_count;
    u32 f_DllBattle_0001E624();
};

// counts up the word at +0x1084, skipping 0, and answers the new count
//! DllBattle:0x0001E624 f_DllBattle_0001E624
u32 Unk_0001E624::f_DllBattle_0001E624() {
    if (++m_count == 0) m_count = 1;
    return m_count;
}
