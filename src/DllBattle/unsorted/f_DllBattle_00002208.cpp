#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00002208_Part {
    u32 unk_0;
};
struct Unk_00002208 {
    u8 unk_0[0xD08];
    Unk_00002208_Part m_part;
    Unk_00002208_Part* f_DllBattle_00002208();
};

// the address of the member at +0xD08
//! DllBattle:0x00002208 f_DllBattle_00002208
Unk_00002208_Part* Unk_00002208::f_DllBattle_00002208() { return &m_part; }
