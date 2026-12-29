// file: src/DllBattle/btl/events/items/LeppaBerry_000B28F8.cpp
// Item: Leppa Berry
#include "DllBattle/BattleFlow.h"

// Battle event handlers (guesses, from the values and requests they use).

static u8 Empty(Unk_Flow* flow, u8 pokemon) {
    Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    u32 count = user->GetMoveCount();
    for (u32 i = 0; i < count; i++) {
        if (f_DllBattle_00056714(user, i) == 0) {
            return i;
        }
    }
    return 4;
}

static void Use(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon) {
    f_DllBattle_000508A8(factor);
    f_DllBattle_00050884(flow, 0, pokemon);
}

//! DllBattle:0x000B28F8 f_DllBattle_000B28F8 set=fpreg
extern "C" void f_DllBattle_000B28F8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 slot = Empty(flow, pokemon);
    if (slot != 4) {
        Use(factor, flow, pokemon);
    }
}
