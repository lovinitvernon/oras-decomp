// file: src/DllBattle/btl/app/PokeList/f_DllBattle_00053114.cpp
#include "types.h"

// PokeList slot 7 (a guess at what it does): sets a state byte, runs a step
// with the caller's argument, then sets the panel mode to 8 with count 9.
// Layout is a guess; only the offsets come from the game.
struct Unk_PokeList7 {
    u8 pad_0[0x114];
    u8 unk_114;
};

extern "C" {
void f_DllBattle_000531AC(Unk_PokeList7* list, u32 arg);
void f_DllBattle_00053140(Unk_PokeList7* list, u32 mode, u32 count);

//! DllBattle:0x00053114 f_DllBattle_00053114
void f_DllBattle_00053114(Unk_PokeList7* list, u32 arg) {
    list->unk_114 = 5;
    f_DllBattle_000531AC(list, arg);
    f_DllBattle_00053140(list, 8, 9);
}
}
