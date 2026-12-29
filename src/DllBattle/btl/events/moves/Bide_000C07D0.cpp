// file: src/DllBattle/btl/events/moves/Bide_000C07D0.cpp
// Move: Bide
#include "DllBattle/EventHandlers.h"

// Battle event handlers. The labels of f_DllBattle_00071668 and the names of the steps are guesses.

//! DllBattle:0x000C07D0 f_DllBattle_000C07D0
extern "C" void f_DllBattle_000C07D0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && work[0] >= 2) {
        if (work[1] == 0 || work[2] == 0x1F) {
            f_DllBattle_0006B618(0x23, 0x1F);
        }
        work[0] = 3;
    }
}
