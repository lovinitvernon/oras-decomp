// file: src/DllBattle/btl/events/moves/HiddenPower_000C2F9C.cpp
// Move: Hidden Power
#include "DllBattle/EventHandlers.h"

// Battle event handlers. The labels of f_DllBattle_00071668 and the names of the steps are guesses.

static u32 Value(Unk_Flow* flow, u8 pokemon) {
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    u32 value;
    if (user != 0) {
        value = f_DllBattle_00001C98(user->savedPokemon);
    } else {
        f_DllBattle_000003A8(0, 0, 0);
        value = 0;
    }
    return value;
}

//! DllBattle:0x000C2F9C f_DllBattle_000C2F9C
extern "C" void f_DllBattle_000C2F9C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u32 value = Value(flow, pokemon);
        f_DllBattle_0006B618(0x16, value);
    }
}
