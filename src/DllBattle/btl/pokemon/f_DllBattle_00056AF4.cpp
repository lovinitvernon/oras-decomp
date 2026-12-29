#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00056AF4_Entry {
    u16 unk_0[3];
    u16 m_value;
    u16 unk_8[3];
};
struct Unk_00056AF4 {
    u8 unk_0[0x110];
    Unk_00056AF4_Entry m_entries[1];
    u16 f_DllBattle_00056AF4(s32 i);
};

// the half word at +6 of entry i of the 14-byte entries at +0x110 (the count is a guess)
//! DllBattle:0x00056AF4 f_DllBattle_00056AF4
u16 Unk_00056AF4::f_DllBattle_00056AF4(s32 i) { return m_entries[i].m_value; }
