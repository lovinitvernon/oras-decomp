// Item: Lum Berry
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000AEFEC {
public:
    void f_DllBattle_000AEFEC(u32 a, u32 b);
    void f_DllBattle_00050B84(u32 a, u32 b, u32 c);
};

// calls f_DllBattle_00050B84 with its three arguments and 0x27
//! DllBattle:0x000AEFEC f_DllBattle_000AEFEC
void Unk_000AEFEC::f_DllBattle_000AEFEC(u32 a, u32 b) { f_DllBattle_00050B84(a, b, 0x27); }
