// Ability: Scrappy
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000CC264_Item {
    u8 unk_0[0x10];
    u32 m_value;
};

void f_DllBattle_00051108(u32 a, u32 b, u32 c, const Unk_000CC264_Item* item);

// when the word at +0x10 of its fourth argument is set, calls f_DllBattle_00051108 with it in place of the second
//! DllBattle:0x000CC264 f_DllBattle_000CC264
void f_DllBattle_000CC264(u32 a, u32, u32 c, const Unk_000CC264_Item* item) { if (item->m_value) f_DllBattle_00051108(a, item->m_value, c, item); }
