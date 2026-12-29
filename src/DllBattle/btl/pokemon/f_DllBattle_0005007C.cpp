// file: src/DllBattle/btl/pokemon/f_DllBattle_0005007C.cpp
#include "DllBattle/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

//! DllBattle:0x0005007C f_DllBattle_0005007C
extern "C" u32 f_DllBattle_0005007C(Unk_BattlePokemon* pokemon) {
    if (pokemon->stages[0] < 6 || pokemon->stages[1] < 6 || pokemon->stages[2] < 6 || pokemon->stages[3] < 6 ||
        pokemon->stages[4] < 6 || pokemon->stages[5] < 6 || pokemon->stages[6] < 6) {
        return true;
    }
    return false;
}
