#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002933C_Part { u32 unk_0; };

class Unk_0002933C {
    u8 unk_0[0xC];
    Unk_0002933C_Part m_part;
public:
    Unk_0002933C_Part* f_DllBattle_0002933C();
};

// the address of a member at +0xC
//! DllBattle:0x0002933C f_DllBattle_0002933C
Unk_0002933C_Part* Unk_0002933C::f_DllBattle_0002933C() { return &m_part; }
