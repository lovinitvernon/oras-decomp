// Moves: Grass Knot, Low Kick
#include "DllBattle/EventHandlers.h"

// the handler that sets a power by the target's weight. All names are guesses.

//! DllBattle:0x000B9998 f_DllBattle_000B9998
extern "C" void f_DllBattle_000B9998(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(4);
        u32 weight = f_DllBattle_0004F918(flow, f_DllBattle_0007CA20(f_DllBattle_00058C4C(flow, target)));
        u32 power;
        if (weight >= 2000) {
            power = 120;
        } else if (weight >= 1000) {
            power = 100;
        } else if (weight >= 500) {
            power = 80;
        } else if (weight >= 250) {
            power = 60;
        } else if (weight >= 100) {
            power = 40;
        } else {
            power = 20;
        }
        f_DllBattle_0006B618(0x31, power);
    }
}
