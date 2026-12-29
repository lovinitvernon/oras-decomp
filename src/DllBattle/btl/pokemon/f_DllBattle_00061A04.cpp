#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00061A04 {
    u32 m_values[6];
    u8 m_count;
    u32 f_DllBattle_00061A04(u32 i);
};

// word i of the list at +0, or 0 when i is not under the count at +0x18
//! DllBattle:0x00061A04 f_DllBattle_00061A04
u32 Unk_00061A04::f_DllBattle_00061A04(u32 i) { return i < m_count ? m_values[i] : 0; }
