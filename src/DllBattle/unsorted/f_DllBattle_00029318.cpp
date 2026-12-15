#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00029318 {
    void f_DllBattle_00029318();
    u32 f_DllBattle_00029344();
    void f_DllBattle_00064604();
};

// calls its own f_DllBattle_00064604 unless its f_DllBattle_00029344 answers non-zero
//! DllBattle:0x00029318 f_DllBattle_00029318
void Unk_00029318::f_DllBattle_00029318() { if (!f_DllBattle_00029344()) f_DllBattle_00064604(); }
