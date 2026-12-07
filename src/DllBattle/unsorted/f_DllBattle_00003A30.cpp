#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00003A30_Part { u32 unk_0; };

class Unk_00003A30 {
    u8 unk_0[0xF10];
    Unk_00003A30_Part m_part;
public:
    Unk_00003A30_Part* f_DllBattle_00003A30();
};

// the address of a member at +0xF10
//! DllBattle:0x00003A30 f_DllBattle_00003A30
Unk_00003A30_Part* Unk_00003A30::f_DllBattle_00003A30() { return &m_part; }
