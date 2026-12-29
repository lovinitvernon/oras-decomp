// file: src/DllBattle/btl/events/moves/Endeavor_000C4EAC.cpp
// Move: Endeavor
#include "DllBattle/EventHandlers.h"

// Battle event handlers. The labels of f_DllBattle_00071668 and the names of the steps are guesses.

//! DllBattle:0x000C4EAC f_DllBattle_000C4EAC set=fpreg
extern "C" void f_DllBattle_000C4EAC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 other = f_DllBattle_00071668(4);
        BattlePokemon* target = f_DllBattle_00058C4C(flow, other);
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        s32 difference = f_DllBattle_0007A934(target, VALUE_HEALTH) - f_DllBattle_0007A934(user, VALUE_HEALTH);
        if (difference <= 0) {
            f_DllBattle_0006B618(0x41, 1);
        }
    }
}
