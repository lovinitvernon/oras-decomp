// file: src/DllBattle/btl/events/items/QuickClaw_000B4F74.cpp
// Item: Quick Claw
#include "DllBattle/EventHandlers.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000B4F74 f_DllBattle_000B4F74
static u32 ItemParam(Unk_EventFactor* factor, u8 param) {
    u16 item = factor->GetSubId();
    return f_DllBattle_00050EB0(item, param);
}
static bool IsLucky(Unk_Flow* flow, u8 percent) {
    return f_DllBattle_00050034(percent) || f_DllBattle_00050028(flow, 2) != 0;
}
extern "C" void f_DllBattle_000B4F74(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && IsLucky(flow, ItemParam(factor, 3)) && f_DllBattle_0006B618(0x11, 2)) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}
