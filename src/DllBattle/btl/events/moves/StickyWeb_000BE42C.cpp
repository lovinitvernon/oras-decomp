// file: src/DllBattle/btl/events/moves/StickyWeb_000BE42C.cpp
// Move: Sticky Web
#include "DllBattle/BattleFlow.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000BE42C f_DllBattle_000BE42C
extern "C" void f_DllBattle_000BE42C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_Condition time;
    time.raw = f_DllBattle_000D0E24();
    f_DllBattle_0004FBEC(factor, flow, pokemon, work, f_DllBattle_0004F9DC(pokemon), 14, time, 0xD6);
}
