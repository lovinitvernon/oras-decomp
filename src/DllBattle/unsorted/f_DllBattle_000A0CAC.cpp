#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000A0CAC_Global {
    u8 unk_0[0x10];
    u32 m_value;
};

extern Unk_000A0CAC_Global data_DllBattle_00104BC8;

// sets the word at +0x10 of a global object
//! DllBattle:0x000A0CAC f_DllBattle_000A0CAC
void f_DllBattle_000A0CAC(u32 value) { data_DllBattle_00104BC8.m_value = value; }
