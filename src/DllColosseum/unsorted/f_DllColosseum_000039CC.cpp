// file: src/main/unsorted/f_DllColosseum_000039CC__DllColosseum_0x000039CC.cpp
#include "types.h"

// Pages of the battle colosseum: one member of a team is shown, and two sets of buttons. All names are guesses.
struct Unk_ColosseumView {
    u8 unk_0[0x5C];
    void* keys;
    u8 unk_60[0x28];
    void* icons;
};

struct Unk_ColosseumRow {
    u32 icon;
    u32 item;
    u32 name;
    u32 level;
    u32 gender;
};

extern "C" {
extern const Unk_ColosseumRow data_DllColosseum_000064B4[];
void* f_DllColosseum_00000270(Unk_ColosseumView* view);
void* f_DllColosseum_00000440(void* window, u32 a1);
void f_DllColosseum_00000278(void* window, u32 a1, u32 id, u32 on);
u32 f_DllColosseum_00000448(void* layout, u32 id);
void f_DllColosseum_00000450(void* icons, u32 at, const void* pokemon, u32 a3, u32 pane, u32 a5, u32 a6, u32 a7);
bool f_DllColosseum_00000458(const void* pokemon, u32 a1);
u16 f_DllColosseum_00000460(const void* pokemon);
u8 f_DllColosseum_00000468(const void* pokemon);
void f_DllColosseum_00000470(void* window, u32 a1, u32 id, u32 text, u32 value, u32 digits, u32 a6, u32 a7, u32 a8);
void f_DllColosseum_00000268(Unk_ColosseumView* view, u32 a1, u32 id, u32 text);
u32 f_DllColosseum_00000478(const void* pokemon);
}

//! DllColosseum:0x000039CC f_DllColosseum_000039CC set=fpreg
extern "C" void f_DllColosseum_000039CC(Unk_ColosseumView* me, u32 at, u32 slot, const void* pokemon) {
    void* layout = f_DllColosseum_00000440(f_DllColosseum_00000270(me), 2);
    f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, data_DllColosseum_000064B4[slot].icon, 1);
    f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, data_DllColosseum_000064B4[slot].item, 1);
    f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, data_DllColosseum_000064B4[slot].name, 1);
    f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, data_DllColosseum_000064B4[slot].level, 1);
    f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, data_DllColosseum_000064B4[slot].gender, 1);
    f_DllColosseum_00000450(me->icons, at, pokemon, 0,
                            f_DllColosseum_00000448(layout, data_DllColosseum_000064B4[slot].icon), 0, 0, 0);
    if (f_DllColosseum_00000458(pokemon, 2)) {
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, data_DllColosseum_000064B4[slot].item, 0);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, data_DllColosseum_000064B4[slot].name, 0);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, data_DllColosseum_000064B4[slot].level, 0);
    } else {
        bool holds = f_DllColosseum_00000460(pokemon) != 0;
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, data_DllColosseum_000064B4[slot].item, holds);
        u32 level = f_DllColosseum_00000468(pokemon);
        f_DllColosseum_00000470(f_DllColosseum_00000270(me), 2, data_DllColosseum_000064B4[slot].level, 0x13, level, 3,
                                0, 0, 1);
        f_DllColosseum_00000268(me, 2, data_DllColosseum_000064B4[slot].name, 0x12);
        switch (f_DllColosseum_00000478(pokemon)) {
        case 0:
            f_DllColosseum_00000268(me, 2, data_DllColosseum_000064B4[slot].gender, 0xF);
            return;
        case 1:
            f_DllColosseum_00000268(me, 2, data_DllColosseum_000064B4[slot].gender, 0x10);
            return;
        }
    }
    f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, data_DllColosseum_000064B4[slot].gender, 0);
}
