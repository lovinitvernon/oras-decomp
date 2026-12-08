#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0004CA44_Part { u32 unk_0; };

class Unk_0004CA44 {
    u8 unk_0[0x10];
    Unk_0004CA44_Part m_part;
public:
    Unk_0004CA44_Part* f_DllBattle_0004CA44();
};

// the address of a member at +0x10
//! DllBattle:0x0004CA44 f_DllBattle_0004CA44
Unk_0004CA44_Part* Unk_0004CA44::f_DllBattle_0004CA44() { return &m_part; }
