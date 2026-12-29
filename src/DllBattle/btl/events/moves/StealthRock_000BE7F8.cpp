// file: src/DllBattle/btl/events/moves/StealthRock_000BE7F8.cpp
// Move: Stealth Rock
#include "DllBattle/BattleFlow.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000BE7F8 f_DllBattle_000BE7F8
extern "C" void f_DllBattle_000BE7F8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_Condition time;
    time.raw = f_DllBattle_000D0E24();
    f_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004F9DC(pokemon), 8, time, 0xA2);
}
