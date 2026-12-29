// file: src/DllBattle/btl/events/items/LeppaBerry_000B36CC.cpp
// Item: Leppa Berry
#include "DllBattle/BattleFlow.h"

// Battle event handlers (guesses, from the values and requests they use).

// whether the move it used last has no points left
static bool UsedUp(Unk_Flow* flow, u8 pokemon) {
    Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    u8 slot = f_DllBattle_00050160(user, f_DllBattle_000501B4(user));
    return slot != 4 && f_DllBattle_00056714(user, slot) == 0;
}

//! DllBattle:0x000B36CC f_DllBattle_000B36CC
extern "C" void f_DllBattle_000B36CC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && UsedUp(flow, pokemon)) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}
