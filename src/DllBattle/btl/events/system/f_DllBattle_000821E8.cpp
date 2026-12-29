// file: src/DllBattle/btl/events/system/f_DllBattle_000821E8.cpp
#include "types.h"

// Pieces of the battle. All names are guesses.

struct Unk_Flow;
struct Vec3 {
    f32 x, y, z;
};
struct Unk_EventFactor {
    u8 pad_0[0x38];
    u16 item;
    u16 GetSubId() const { return item; }
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
}

//! DllBattle:0x000821E8 f_DllBattle_000821E8 set=fpreg
struct Unk_EventValues {
    u32 top;
    u16 labels[0x60];
    s32 values[0x60];
};
extern "C" Unk_EventValues data_DllBattle_00007364;
static void Check(u32 label) {
    if (label == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (label == 1) {
        f_DllBattle_000003A8(0, 0, 0);
    }
}
extern "C" bool f_DllBattle_000821E8(u32 label, s32* out) {
    Check(label);
    Unk_EventValues* all = &data_DllBattle_00007364;
    for (u32 i = all->top; i < 0x60; i++) {
        if (all->labels[i] == label) {
            *out = all->values[i];
            return true;
        }
        if (all->labels[i] == 0) {
            break;
        }
    }
    return false;
}
