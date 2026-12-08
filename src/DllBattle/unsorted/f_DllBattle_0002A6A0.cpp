#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002A6A0_Part { u32 unk_0; };

class Unk_0002A6A0 {
    u8 unk_0[0xC];
    Unk_0002A6A0_Part m_part;
public:
    Unk_0002A6A0_Part* f_DllBattle_0002A6A0();
};

// the address of a member at +0xC
//! DllBattle:0x0002A6A0 f_DllBattle_0002A6A0
Unk_0002A6A0_Part* Unk_0002A6A0::f_DllBattle_0002A6A0() { return &m_part; }
