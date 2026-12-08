#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00012ECC {
    u8 unk_0[0x4C];
    u8 m_4c;
public:
    void f_DllBattle_00012ECC(u8 v);
};

// the u8 at +0x4c, written
//! DllBattle:0x00012ECC f_DllBattle_00012ECC
void Unk_00012ECC::f_DllBattle_00012ECC(u8 v) { m_4c = v; }
