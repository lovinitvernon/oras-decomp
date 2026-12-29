// file: src/DllBattle/btl/events/abilities/FlowerGift_000CF0B4.cpp
// Ability: Flower Gift
#include "DllBattle/EventHandlers.h"

// Battle event handlers of a pokemon that changes its form. The labels of f_DllBattle_00071668 and the
// names of the steps are guesses.

static bool IsForm(Unk_Flow* flow, u8 pokemon) {
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->GetSpecies() == 0x1A5) {
        return true;
    }
    return false;
}

//! DllBattle:0x000CF0B4 f_DllBattle_000CF0B4 set=fpreg
extern "C" void f_DllBattle_000CF0B4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (IsForm(flow, pokemon)) {
        f_DllBattle_0004E870(factor, flow, pokemon, f_DllBattle_0004F9EC(f_DllBattle_0004FD94(flow)), 1);
        *work = 1;
    }
}
