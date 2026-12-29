// file: src/DllBattle/btl/events/items/WeaknessPolicy_000B3150.cpp
// Item: Weakness Policy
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
void* f_DllBattle_0006FCC0(Unk_Flow*, u32 kind, u32 pokemon);
void f_DllBattle_0006D88C(Unk_Flow*, void* request);
}

//! DllBattle:0x000B3150 f_DllBattle_000B3150 set=fpreg
struct Unk_Request_B3150 {
    u32 unk_0;
    u8 stat;
    u8 pad_5[7];
    u8 pokemon;
    u8 pad_D[9];
    u8 count;
    u8 amount;
};
extern "C" void f_DllBattle_000B3150(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_Request_B3150* first = static_cast<Unk_Request_B3150*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        first->stat = 1;
        first->amount = 2;
        first->count = 1;
        first->pokemon = pokemon;
        f_DllBattle_0006D88C(flow, first);
        Unk_Request_B3150* second = static_cast<Unk_Request_B3150*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        second->stat = 3;
        second->amount = 2;
        second->count = 1;
        second->pokemon = pokemon;
        f_DllBattle_0006D88C(flow, second);
    }
}
