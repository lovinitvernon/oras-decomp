// file: src/main/unsorted/f_DllColosseum_000024D8__DllColosseum_0x000024D8.cpp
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
void* f_DllColosseum_00000270(Unk_ColosseumView* view);
void f_DllColosseum_00000278(void* window, u32 a1, u32 id, u32 on);
void f_DllColosseum_00000268(Unk_ColosseumView* view, u32 a1, u32 id, u32 text);
void f_DllColosseum_00000368(void* keys, u32 a1, u32 kind, u32 a3, u32 a4);
}

//! DllColosseum:0x000024D8 f_DllColosseum_000024D8
extern "C" void f_DllColosseum_000024D8(Unk_ColosseumView* me, u32 kind) {
    f_DllColosseum_00000368(me->keys, 1, kind, 1, 1);
    switch (kind) {
    case 1:
        f_DllColosseum_00000268(me, 2, 0xA, 0x2E);
        f_DllColosseum_00000268(me, 2, 0x16, 0x2E);
        f_DllColosseum_00000268(me, 2, 0x161, 0x2E);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0xBC, 0);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0xC2, 0);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0xCE, 0);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0xD4, 0);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0xDA, 0);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0xFE, 0);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0x104, 0);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0, 0);
        break;
    case 2:
        f_DllColosseum_00000268(me, 2, 0xA, 0x2B);
        f_DllColosseum_00000268(me, 2, 0x16, 0x2B);
        f_DllColosseum_00000268(me, 2, 0x161, 0x2B);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0xBC, 1);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0xC2, 1);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0xCE, 1);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0xD4, 1);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0xDA, 1);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0xFE, 1);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0x104, 1);
        f_DllColosseum_00000278(f_DllColosseum_00000270(me), 2, 0, 1);
        break;
    }
}
