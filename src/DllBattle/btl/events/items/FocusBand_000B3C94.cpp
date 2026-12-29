// file: src/DllBattle/btl/events/items/FocusBand_000B3C94.cpp
// Item: Focus Band
#include "DllBattle/BattleFlow.h"

// Battle event handlers (guesses, from the values and requests they use).

static void Use(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon) {
    f_DllBattle_000508A8(factor);
    f_DllBattle_00050884(flow, 0, pokemon);
}

//! DllBattle:0x000B3C94 f_DllBattle_000B3C94 set=fpreg
extern "C" void f_DllBattle_000B3C94(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && *work != 0) {
        Use(factor, flow, pokemon);
        *work = 0;
    }
}
