#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00063DCC {
    bool f_DllBattle_00063DCC();
    u32 f_DllBattle_0007A934(u32 value);
};

// whether its own f_DllBattle_0007A934 answers 0 for 0xD
//! DllBattle:0x00063DCC f_DllBattle_00063DCC
bool Unk_00063DCC::f_DllBattle_00063DCC() { return f_DllBattle_0007A934(0xD) == 0; }
