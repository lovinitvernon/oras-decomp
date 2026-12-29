// file: src/DllBattle/btl/events/items/PowerHerb_000B4C04.cpp
// Item: Power Herb
#include "DllBattle/BattleFlow.h"

// Battle event handlers (guesses, from the values and requests they use).

static void Use(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon) {
    f_DllBattle_000508A8(factor);
    f_DllBattle_00050884(flow, 0, pokemon);
}

//! DllBattle:0x000B4C04 f_DllBattle_000B4C04 set=fpreg
extern "C" void f_DllBattle_000B4C04(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && *work != 0) {
        Use(factor, flow, pokemon);
    }
}
