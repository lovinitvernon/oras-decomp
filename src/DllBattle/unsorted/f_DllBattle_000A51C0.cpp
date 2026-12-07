#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000A51C0 {
public:
    void f_DllBattle_000A51C0();
    void f_DllBattle_00057B54();
};

// calls f_DllBattle_00057B54 (it stores a vtable and releases members: a destructor or a
// clean-up, a guess) on the same object
//! DllBattle:0x000A51C0 f_DllBattle_000A51C0
void Unk_000A51C0::f_DllBattle_000A51C0() { f_DllBattle_00057B54(); }
