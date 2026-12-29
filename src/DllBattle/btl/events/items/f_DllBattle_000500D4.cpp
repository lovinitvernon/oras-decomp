// file: src/DllBattle/btl/events/items/f_DllBattle_000500D4.cpp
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
void f_DllBattle_000508A8(Unk_EventFactor*);
void f_DllBattle_00050884(Unk_Flow*, u32, u32);
}

//! DllBattle:0x000500D4 f_DllBattle_000500D4
extern "C" u32 f_DllBattle_0005066C(Unk_Flow*, u32, u32);
static void Use(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32 kind, u32 once) {
    if (f_DllBattle_00071668(2) == pokemon) {
        if (once == 0 || (f_DllBattle_00071668(2) == pokemon && (f_DllBattle_00071668(0x2f) & 1) != 0)) {
            if (f_DllBattle_0005066C(flow, pokemon, kind) != 0) {
                f_DllBattle_000508A8(factor);
                f_DllBattle_00050884(flow, 0, pokemon);
            }
        }
    }
}
extern "C" void f_DllBattle_000500D4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32 kind, u32 once) {
    Use(factor, flow, pokemon, kind, once);
}
