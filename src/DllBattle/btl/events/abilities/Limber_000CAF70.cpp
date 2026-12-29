// Ability: Limber
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

void f_DllBattle_0004EBBC(u32 a, u32 b, u32 c);

struct Unk_000CAF70 {
    void f_DllBattle_000CAF70(u32 a, u32 b);
};

// calls f_DllBattle_0004EBBC with its two arguments and 1 (it does not use its own object)
//! DllBattle:0x000CAF70 f_DllBattle_000CAF70
void Unk_000CAF70::f_DllBattle_000CAF70(u32 a, u32 b) { f_DllBattle_0004EBBC(a, b, 1); }
