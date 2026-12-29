// Abilities: Aerilate, Pixilate, Refrigerate
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000CB28C {
    bool f_DllBattle_000CB28C(u32, u32, u32* out);
};

// clears what its third argument points to and answers false; the others are unused
//! DllBattle:0x000CB28C f_DllBattle_000CB28C
bool Unk_000CB28C::f_DllBattle_000CB28C(u32, u32, u32* out) {
    *out = 0;
    return false;
}
