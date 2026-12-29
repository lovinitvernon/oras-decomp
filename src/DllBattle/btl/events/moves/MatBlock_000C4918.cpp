// file: src/DllBattle/btl/events/moves/MatBlock_000C4918.cpp
// Move: Mat Block
#include "DllBattle/EventHandlers.h"

// Battle event handlers. The labels of f_DllBattle_00071668 and the names of the steps are guesses.

static bool Full(Unk_Flow* flow, u8 pokemon) {
    return f_DllBattle_0004F808(flow, pokemon) != 0;
}

static bool HasType(Unk_Flow* flow, u8 pokemon) {
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    return f_DllBattle_00050988(user, STATE_FLAG_HAD_A_TURN) != 0;
}

//! DllBattle:0x000C4918 f_DllBattle_000C4918
extern "C" void f_DllBattle_000C4918(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        if (HasType(flow, pokemon)) {
            f_DllBattle_0006B618(0x23, 0x1F);
        }
        if (Full(flow, pokemon)) {
            f_DllBattle_0006B618(0x23, 0x1F);
        }
    }
}
