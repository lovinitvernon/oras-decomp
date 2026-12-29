// Ability: Big Pecks
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

u32 f_DllBattle_0004E9EC(u32 a, u32 b, u32 c, u32 d, u32 e);

struct Unk_000CB6C4 {
    u32 f_DllBattle_000CB6C4(u32 a, u32 b, u32 c);
};

// calls f_DllBattle_0004E9EC with its arguments (the second twice) and 0xCC; its own object is unused
//! DllBattle:0x000CB6C4 f_DllBattle_000CB6C4
u32 Unk_000CB6C4::f_DllBattle_000CB6C4(u32 a, u32 b, u32 c) { return f_DllBattle_0004E9EC(a, b, b, c, 0xCC); }
