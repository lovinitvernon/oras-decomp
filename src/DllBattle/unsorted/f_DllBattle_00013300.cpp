#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00013300_Part { u32 unk_0; };

class Unk_00013300 {
    u8 unk_0[0x28];
    Unk_00013300_Part m_part;
public:
    Unk_00013300_Part* f_DllBattle_00013300();
};

// the address of a member at +0x28
//! DllBattle:0x00013300 f_DllBattle_00013300
Unk_00013300_Part* Unk_00013300::f_DllBattle_00013300() { return &m_part; }
