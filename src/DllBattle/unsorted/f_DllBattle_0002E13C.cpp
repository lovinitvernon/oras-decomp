#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002E13C_Part { u32 unk_0; };

class Unk_0002E13C {
    u8 unk_0[0x10];
    Unk_0002E13C_Part m_part;
public:
    Unk_0002E13C_Part* f_DllBattle_0002E13C();
};

// the address of a member at +0x10
//! DllBattle:0x0002E13C f_DllBattle_0002E13C
Unk_0002E13C_Part* Unk_0002E13C::f_DllBattle_0002E13C() { return &m_part; }
