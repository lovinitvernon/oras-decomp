// file: src/DllBattle/btl/events/abilities/Sturdy_000CD248.cpp
// Ability: Sturdy
#include "DllBattle/EventHandlers.h"

// Battle event handlers. The labels of f_DllBattle_00071668 and the names of the steps are guesses.

//! DllBattle:0x000CD248 f_DllBattle_000CD248
extern "C" void f_DllBattle_000CD248(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        if (f_DllBattle_00051254(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
            *work = f_DllBattle_0006B618(0x3B, 4);
        } else {
            *work = 0;
        }
    }
}
