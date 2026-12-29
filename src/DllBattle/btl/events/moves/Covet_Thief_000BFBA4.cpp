// file: src/DllBattle/btl/events/moves/Covet_Thief_000BFBA4.cpp
// Moves: Covet, Thief
#include "DllBattle/BattlePokemon.h"
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! DllBattle:0x000BFBA4 f_DllBattle_000BFBA4 set=fpreg
extern "C" u32 f_DllBattle_00071668(u32 key);
extern "C" BattlePokemon* f_DllBattle_00058C4C(void* flow, u32 pokemon);
static void Step(u32* work, void* flow, u8 pokemon) {
    if (f_DllBattle_00071668(3) == pokemon) {
        *work = f_DllBattle_00058C4C(flow, pokemon)->item != 0;
    }
}
extern "C" void f_DllBattle_000BFBA4(void* factor, void* flow, u8 pokemon, u32* work) {
    Step(work, flow, pokemon);
}
