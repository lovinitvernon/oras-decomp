// Move: Uproar
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000C3CC4_Item {
    u8 unk_0[0x18];
    u32 m_value;
};

void f_DllBattle_0006B618(u32 a, u32 b);

// when the word at +0x18 of its fourth argument is set, calls f_DllBattle_0006B618 with 0x42 and 1
//! DllBattle:0x000C3CC4 f_DllBattle_000C3CC4
void f_DllBattle_000C3CC4(u32, u32, u32, const Unk_000C3CC4_Item* item) { if (item->m_value) f_DllBattle_0006B618(0x42, 1); }
