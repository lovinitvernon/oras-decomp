// Ability: Poison Touch
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000CA468 {
    u32 m_a;
    Unk_000CA468* f_DllBattle_000CA468();
};

extern Unk_000CA468 data_DllBattle_000DD604;

// stores 0x40001 in the first word and answers the global
//! DllBattle:0x000CA468 f_DllBattle_000CA468
Unk_000CA468* Unk_000CA468::f_DllBattle_000CA468() {
    m_a = 0x40001;
    return &data_DllBattle_000DD604;
}
