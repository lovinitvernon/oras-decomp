// Item: Mental Herb
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000B31EC_Item {
    u8 unk_0[0x18];
    u32 m_value;
};

void f_DllBattle_000503FC(u32 a, u32 b, u32 c, u32 d);

// when the word at +0x18 of its fourth argument is set, calls f_DllBattle_000503FC with the first three and 0x28
//! DllBattle:0x000B31EC f_DllBattle_000B31EC
void f_DllBattle_000B31EC(u32 a, u32 b, u32 c, const Unk_000B31EC_Item* item) { if (item->m_value) f_DllBattle_000503FC(a, b, c, 0x28); }
