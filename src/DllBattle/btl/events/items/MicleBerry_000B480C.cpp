// file: src/DllBattle/btl/events/items/MicleBerry_000B480C.cpp
// Item: Micle Berry
#include "DllBattle/EventHandlers.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000B480C f_DllBattle_000B480C
static u32 ItemParam(Unk_EventFactor* factor, u8 param) {
    u16 item = factor->GetSubId();
    return f_DllBattle_00050EB0(item, param);
}
static bool IsHungry(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon) {
    f_DllBattle_00058C4C(flow, pokemon);
    u8 share = ItemParam(factor, 3);
    return f_DllBattle_0005066C(flow, pokemon, share) != 0;
}
extern "C" void f_DllBattle_000B480C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(0xC) != 6 && f_DllBattle_00071668(2) == pokemon && IsHungry(factor, flow, pokemon)) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}
