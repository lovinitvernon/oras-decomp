// file: src/DllBattle/btl/events/abilities/FlowerGift_000CD170.cpp
// Ability: Flower Gift
#include "DllBattle/EventHandlers.h"

// Battle event handlers. The labels of f_DllBattle_00071668 and the names of the steps are guesses.

static bool IsForm(Unk_Flow* flow, u8 pokemon) {
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->GetSpecies() == 0x1A5) {
        return true;
    }
    return false;
}

static void Change(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon) {
    f_DllBattle_0004E870(factor, flow, pokemon, f_DllBattle_0004F9EC(f_DllBattle_0004FD94(flow)), 1);
}

//! DllBattle:0x000CD170 f_DllBattle_000CD170 set=fpreg
extern "C" void f_DllBattle_000CD170(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        if (IsForm(flow, pokemon)) {
            Change(factor, flow, pokemon);
            work[0] = 1;
        }
    }
}
