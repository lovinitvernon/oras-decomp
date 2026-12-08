#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00028B84_Part { u32 unk_0; };

class Unk_00028B84 {
    u8 unk_0[0xC];
    Unk_00028B84_Part m_part;
public:
    Unk_00028B84_Part* f_DllBattle_00028B84();
};

// the address of a member at +0xC
//! DllBattle:0x00028B84 f_DllBattle_00028B84
Unk_00028B84_Part* Unk_00028B84::f_DllBattle_00028B84() { return &m_part; }
