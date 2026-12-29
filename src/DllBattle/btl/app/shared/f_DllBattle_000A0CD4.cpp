#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000A0CD4 {
    u8 unk_0[0x10];
    u32 m_value;
};

extern Unk_000A0CD4 data_DllBattle_00104BC8;

// sets the word at +0x10 of the global to 0xFFFF
//! DllBattle:0x000A0CD4 f_DllBattle_000A0CD4
void f_DllBattle_000A0CD4() { data_DllBattle_00104BC8.m_value = 0xFFFF; }
