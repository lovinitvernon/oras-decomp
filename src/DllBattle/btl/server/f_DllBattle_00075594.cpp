// file: src/DllBattle/btl/server/f_DllBattle_00075594.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00075594 {
public:
    void f_DllBattle_00075594(u32* arg);
    void f_DllBattle_0007559C(u32* arg, bool flag);
};

// calls f_DllBattle_0007559C with its two arguments and 0; the linker dropped the tail branch into it
//! DllBattle:0x00075594 f_DllBattle_00075594
void Unk_00075594::f_DllBattle_00075594(u32* arg) { f_DllBattle_0007559C(arg, false); }
