// file: src/DllBattle/btl/pokemon/f_DllBattle_00076190.cpp
#include "DllBattle/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

static void ForgetState(Unk_BattlePokemon* pokemon, u32 condition) {
    pokemon->conditions[condition].raw = 0;
}

static void Forget(Unk_BattlePokemon* pokemon, u32 condition) {
    ForgetState(pokemon, condition);
    pokemon->unk_B4[condition] = 0;
}


//! DllBattle:0x00076190 f_DllBattle_00076190
extern "C" void f_DllBattle_00076190(Unk_BattlePokemon* pokemon, u32 condition) {
    if (condition < 6) {
        for (u32 i = 1; i < 6; i++) {
            Forget(pokemon, i);
            u32 other = static_cast<u16>(i);
            if (other == 2) {
                Forget(pokemon, 9);
            }
        }
    } else {
        Forget(pokemon, condition);
    }
}
