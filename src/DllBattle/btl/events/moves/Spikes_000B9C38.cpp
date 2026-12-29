// file: src/DllBattle/btl/events/moves/Spikes_000B9C38.cpp
// Move: Spikes
#include "DllBattle/BattleFlow.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000B9C38 f_DllBattle_000B9C38
extern "C" void f_DllBattle_000B9C38(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_Condition time;
    time.raw = f_DllBattle_000D0E24();
    f_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004F9DC(pokemon), 6, time, 0x9A);
}
