// file: src/DllBattle/btl/events/items/LaxIncense_000B03AC.cpp
// Item: Lax Incense
#include "types.h"

// Pieces of the battle. All names are guesses.

struct Unk_Flow;
struct Vec3 {
    f32 x, y, z;
};
struct Unk_EventFactor {
    u8 pad_0[0x38];
    u16 item;
    u16 GetSubId() const;
};

extern "C" {
u32 f_DllBattle_00071668(u32 label);
}

//! DllBattle:0x000B03AC f_DllBattle_000B03AC set=fpreg
extern "C" u32 f_DllBattle_00050EB0(u16, u32);
extern "C" void f_DllBattle_00050DC0(u32, u32);
static u32 ItemParam(Unk_EventFactor* factor, u8 param) {
    u32 which = param;
    u16 item = factor->GetSubId();
    return f_DllBattle_00050EB0(item, which);
}
extern "C" void f_DllBattle_000B03AC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        u16 value = 100 - ItemParam(factor, 3);
        f_DllBattle_00050DC0(0x36, static_cast<s32>(value > 0 ? value * 4096u + 0.5f : value * 4096u - 0.5f) / 100);
    }
}
