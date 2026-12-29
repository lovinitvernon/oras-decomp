// file: src/DllBattle/btl/events/items/MicleBerry_000B3DE0.cpp
// Item: Micle Berry
#include "DllBattle/EventHandlers.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000B3DE0 f_DllBattle_000B3DE0 set=fpreg
static u32 ItemParam(Unk_EventFactor* factor, u8 param) {
    u16 item = factor->GetSubId();
    return f_DllBattle_00050EB0(item, param);
}
static void Use(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon) {
    f_DllBattle_000508A8(factor);
    f_DllBattle_00050884(flow, 0, pokemon);
}
static u8 Share(u8 pokemon, Unk_EventFactor* factor, Unk_Flow* flow) {
    f_DllBattle_00058C4C(flow, pokemon);
    return ItemParam(factor, 3);
}
static void EatWhenLow(u8 share, Unk_Flow* flow, u8 pokemon, Unk_EventFactor* factor) {
    if (f_DllBattle_00071668(2) == pokemon && (f_DllBattle_00071668(0x2F) & 1) != 0) {
        if (f_DllBattle_0005066C(flow, pokemon, share) != 0) {
            Use(factor, flow, pokemon);
        }
    }
}
extern "C" void f_DllBattle_000B3DE0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    EatWhenLow(Share(pokemon, factor, flow), flow, pokemon, factor);
}
