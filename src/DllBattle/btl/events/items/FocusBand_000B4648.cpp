// file: src/DllBattle/btl/events/items/FocusBand_000B4648.cpp
// Item: Focus Band
#include "DllBattle/EventHandlers.h"

// Battle event handlers (guesses, from the values and requests they use).

static u32 ItemParam(Unk_EventFactor* factor, u8 param) {
    u16 item = factor->GetSubId();
    return f_DllBattle_00050EB0(item, param);
}

static bool IsLucky(Unk_Flow* flow, u8 percent) {
    return f_DllBattle_00050034(percent) || f_DllBattle_00050028(flow, 2) != 0;
}

static void Act(s32* work, bool first) {
    if (first) {
        *work = f_DllBattle_0006B618(0x3B, 3);
    } else {
        *work = 0;
    }
}

//! DllBattle:0x000B4648 f_DllBattle_000B4648 set=fpreg
extern "C" void f_DllBattle_000B4648(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        Act(work, IsLucky(flow, ItemParam(factor, 3)));
    }
}
