// file: src/main/unsorted/f_DllBattleMatch_00003EA8__DllBattleMatch_0x00003EA8.cpp
#include "types.h"

// One pokemon of the party on the page of a match (all names are guesses).

struct Unk_PartyRow {
    u32 root;
    u32 item;
    u32 name;
    u32 level;
    u32 gender;
};

struct Unk_PartyPage {
    u8 unk_0[0x8C];
    void* icons;
};

extern "C" {
extern const Unk_PartyRow data_DllBattleMatch_0001D334[];
void* f_DllBattleMatch_0000023C(Unk_PartyPage*);
void f_DllBattleMatch_00000314(void*, u32, u32, u32);
void f_DllBattleMatch_000003FC(Unk_PartyPage*, u32, u32, u32);
void* f_DllBattleMatch_000002BC(void*, u32);
u32 f_DllBattleMatch_0000038C(void*, u32);
void f_DllBattleMatch_000004A4(void*, u32, const void*, u32, u32, u32, u32, u32);
bool f_DllBattleMatch_000004AC(const void*, u32);
u16 f_DllBattleMatch_000004B4(const void*);
u8 f_DllBattleMatch_000004BC(const void*);
void f_DllBattleMatch_000004C4(void*, u32, u32, u32, u32, u32, u32, u32, u32);
u8 f_DllBattleMatch_000004CC(const void*);
}

//! DllBattleMatch:0x00003EA8 f_DllBattleMatch_00003EA8 set=fpreg
extern "C" void f_DllBattleMatch_00003EA8(Unk_PartyPage* me, u32 at, u32 slot, const void* pokemon) {
    void* layout = f_DllBattleMatch_000002BC(f_DllBattleMatch_0000023C(me), 1);
    f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(me), 1, data_DllBattleMatch_0001D334[slot].root, 1);
    f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(me), 1, data_DllBattleMatch_0001D334[slot].item, 1);
    f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(me), 1, data_DllBattleMatch_0001D334[slot].name, 1);
    f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(me), 1, data_DllBattleMatch_0001D334[slot].level, 1);
    f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(me), 1, data_DllBattleMatch_0001D334[slot].gender, 1);
    u32 pane = f_DllBattleMatch_0000038C(layout, data_DllBattleMatch_0001D334[slot].root);
    if (me->icons != 0) {
        f_DllBattleMatch_000004A4(me->icons, at, pokemon, 0, pane, 0, 0, 0);
    }
    if (f_DllBattleMatch_000004AC(pokemon, 2)) {
        f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(me), 1, data_DllBattleMatch_0001D334[slot].item, 0);
        f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(me), 1, data_DllBattleMatch_0001D334[slot].name, 0);
        f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(me), 1, data_DllBattleMatch_0001D334[slot].level, 0);
    } else {
        bool holds = f_DllBattleMatch_000004B4(pokemon) != 0;
        f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(me), 1, data_DllBattleMatch_0001D334[slot].item, holds);
        f_DllBattleMatch_000003FC(me, 1, data_DllBattleMatch_0001D334[slot].name, 0x4A);
        u32 level = f_DllBattleMatch_000004BC(pokemon);
        f_DllBattleMatch_000004C4(f_DllBattleMatch_0000023C(me), 1, data_DllBattleMatch_0001D334[slot].level, 0x4B, level, 3, 0, 0, 1);
        switch (f_DllBattleMatch_000004CC(pokemon)) {
        case 0:
            f_DllBattleMatch_000003FC(me, 1, data_DllBattleMatch_0001D334[slot].gender, 0x4C);
            return;
        case 1:
            f_DllBattleMatch_000003FC(me, 1, data_DllBattleMatch_0001D334[slot].gender, 0x4D);
            return;
        }
    }
    f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(me), 1, data_DllBattleMatch_0001D334[slot].gender, 0);
}
