// file: src/DllBattle/btl/events/moves/ToxicSpikes_000B944C.cpp
// Move: Toxic Spikes
#include "DllBattle/BattleFlow.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000B944C f_DllBattle_000B944C
extern "C" void f_DllBattle_000B944C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_Condition time;
    time.raw = f_DllBattle_000D0E24();
    f_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004F9DC(pokemon), 7, time, 0x9E);
}
