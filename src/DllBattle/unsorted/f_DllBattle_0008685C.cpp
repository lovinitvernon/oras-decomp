// file: src/main/unsorted/f_DllBattle_0008685C.cpp
#include "DllBattle/EventHandlers.h"

// Parameter names are guesses based on the effect list search.
extern "C" void f_DllBattle_00086870(u32 pokemonId, u32 kind);

//! DllBattle:0x0008685C f_DllBattle_0008685C
extern "C" void f_DllBattle_0008685C(const BattlePokemon* pokemon) {
    f_DllBattle_00086870(f_DllBattle_0007CA20(pokemon), 5);
}
