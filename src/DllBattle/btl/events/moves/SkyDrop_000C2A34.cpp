// file: src/DllBattle/btl/events/moves/SkyDrop_000C2A34.cpp
// Move: Sky Drop
#include "DllBattle/EventHandlers.h"

// Battle event handlers. The labels of f_DllBattle_00071668 and the names of the steps are guesses.

//! DllBattle:0x000C2A34 f_DllBattle_000C2A34
extern "C" void f_DllBattle_000C2A34(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u32 count = f_DllBattle_0004FA68(f_DllBattle_00058C4C(flow, pokemon), COUNTER_SKY_DROP);
        if (count != 0) {
            u8 other = count - 1;
            if (other < 0x18 && f_DllBattle_0004FEDC(flow, other) == 0) {
                f_DllBattle_0006B618(0x23, 0x1F);
            }
        }
    }
}
