// file: src/DllBattle/btl/events/moves/FakeOut_000BD014.cpp
// Move: Fake Out
#include "DllBattle/EventHandlers.h"

// Battle event handlers (guesses, from the values and requests they use).

static bool HadATurn(Unk_Flow* flow, u8 pokemon) {
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    return f_DllBattle_00050988(user, STATE_FLAG_HAD_A_TURN) != 0;
}

//! DllBattle:0x000BD014 f_DllBattle_000BD014
extern "C" void f_DllBattle_000BD014(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && HadATurn(flow, pokemon)) {
        f_DllBattle_0006B618(0x23, 0x1F);
    }
}
