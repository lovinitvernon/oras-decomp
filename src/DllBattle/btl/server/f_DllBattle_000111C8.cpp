#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000111C8 {
public:
    void f_DllBattle_000111C8(u32* arg);
    void f_DllBattle_0007559C(u32* arg, bool flag);
};

// calls f_DllBattle_0007559C with its two arguments and 1
//! DllBattle:0x000111C8 f_DllBattle_000111C8
void Unk_000111C8::f_DllBattle_000111C8(u32* arg) { f_DllBattle_0007559C(arg, true); }
