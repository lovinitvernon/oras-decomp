#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000C5300_Item {
    u8 unk_0[0x18];
    u32 m_value;
};
struct Unk_000C5300 {
    bool f_DllBattle_000C5300(const Unk_000C5300_Item* item);
};

// whether the word at +0x18 of the object it is given is set (it does not read its own)
//! DllBattle:0x000C5300 f_DllBattle_000C5300
bool Unk_000C5300::f_DllBattle_000C5300(const Unk_000C5300_Item* item) { return item->m_value != 0; }
