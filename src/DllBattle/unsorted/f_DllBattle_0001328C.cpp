#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0001328C_Part { u32 unk_0; };

class Unk_0001328C {
    u8 unk_0[0x40];
    Unk_0001328C_Part m_part;
public:
    Unk_0001328C_Part* f_DllBattle_0001328C();
};

// the address of a member at +0x40
//! DllBattle:0x0001328C f_DllBattle_0001328C
Unk_0001328C_Part* Unk_0001328C::f_DllBattle_0001328C() { return &m_part; }
