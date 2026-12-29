// file: src/DllBattle/btl/events/items/MicleBerry_000B3D68.cpp
// Item: Micle Berry
#include "DllBattle/EventHandlers.h"

// Battle event handlers (guesses, from the values and requests they use).

static u32 ItemParam(Unk_EventFactor* factor, u8 param) {
    u16 item = factor->GetSubId();
    return f_DllBattle_00050EB0(item, param);
}

static void Use(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon) {
    f_DllBattle_000508A8(factor);
    f_DllBattle_00050884(flow, 0, pokemon);
}

static u8 JP4(Unk_EventFactor* factor) {
    return ItemParam(factor, 3);
}

//! DllBattle:0x000B3D68 f_DllBattle_000B3D68
extern "C" void f_DllBattle_000B3D68(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        f_DllBattle_00058C4C(flow, pokemon);
        u8 share = JP4(factor);
        if (f_DllBattle_0005066C(flow, pokemon, share) != 0) {
            Use(factor, flow, pokemon);
        }
    }
}
