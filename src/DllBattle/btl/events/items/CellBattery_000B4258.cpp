// file: src/DllBattle/btl/events/items/CellBattery_000B4258.cpp
// Item: Cell Battery
#include "DllBattle/BattlePokemon.h"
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
BattlePokemon* f_DllBattle_00058C4C(Unk_Flow*, u32);
u32 f_DllBattle_00078818(BattlePokemon*, u32, u32);
}

//! DllBattle:0x000B4258 f_DllBattle_000B4258
static void UseAgainst(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32 type, u8 kind) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 && f_DllBattle_00071668(0x16) == type &&
        f_DllBattle_00078818(f_DllBattle_00058C4C(flow, pokemon), kind, 1) != 0) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}
extern "C" void f_DllBattle_000B4258(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 kind = 1;
    UseAgainst(factor, flow, pokemon, 0xc, kind);
}
