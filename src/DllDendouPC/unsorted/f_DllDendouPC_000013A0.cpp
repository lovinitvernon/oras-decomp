// file: src/main/unsorted/f_DllDendouPC_000013A0__DllDendouPC_0x000013A0.cpp
#include <string.h>
#include "types.h"
// Class names are the game's; every other name is a guess.
//! DllDendouPC:0x000013A0 f_DllDendouPC_000013A0
struct Unk_Layout;
struct Unk_NameText {
    u16 name[13];
};
struct Unk_Winner {
    u16 number;
    u16 item;
    u16 moves[4];
    u8 unk_C[8];
    u32 unk_14_0 : 5;
    u32 gender : 2;
    u32 level : 7;
    u32 unk_14_14 : 18;
    u16 name[12];
    u16 owner[12];
};
struct Unk_HallPage {
    u32 unk_0;
    Unk_Layout* layout;
};
extern "C" {
void f_DllDendouPC_000002E8(Unk_Layout*, u32, u32);
void f_DllDendouPC_00000270(Unk_Layout*, u32, u32, u32, u32);
void f_DllDendouPC_000002F0(Unk_Layout*, u32, u32, u32, u32);
void f_DllDendouPC_00000198(Unk_Layout*, u32, u32, u32);
void f_DllDendouPC_00000268(Unk_Layout*, u32, u32, u32, u32, u32);
void f_DllDendouPC_000002F8(Unk_Layout*, u32, u32, const u16*);
void f_DllDendouPC_00000300(Unk_Layout*, u32, u32);
void f_DllDendouPC_00000308(Unk_Layout*, u32, u32, u32);
}
static void ShowGender(Unk_HallPage* me, const Unk_Winner* winner) {
    if (winner->number != 0x1D && winner->number != 0x20) {
        if (winner->gender != 0) {
            if (winner->gender == 1) {
                f_DllDendouPC_000002F0(me->layout, 1, 0x21, 6, 0);
                f_DllDendouPC_00000198(me->layout, 1, 0x21, 1);
                return;
            }
        } else {
            f_DllDendouPC_000002F0(me->layout, 1, 0x21, 5, 0);
            f_DllDendouPC_00000198(me->layout, 1, 0x21, 1);
            return;
        }
    }
    f_DllDendouPC_00000198(me->layout, 1, 0x21, 0);
}
extern "C" void f_DllDendouPC_000013A0(Unk_HallPage* me, const Unk_Winner* winner) {
    f_DllDendouPC_000002E8(me->layout, 0, winner->number);
    f_DllDendouPC_00000270(me->layout, 1, 0x1F, 4, 0);
    ShowGender(me, winner);
    f_DllDendouPC_00000268(me->layout, 0, winner->level, 3, 0, 1);
    f_DllDendouPC_00000270(me->layout, 1, 0x23, 8, 0);
    {
        u16 text[13];
        memcpy(text, winner->name, 24);
        text[12] = 0;
        f_DllDendouPC_000002F8(me->layout, 1, 0x27, text);
    }
    {
        u16 text[13];
        memcpy(text, winner->owner, 24);
        text[12] = 0;
        f_DllDendouPC_000002F8(me->layout, 1, 0x2B, text);
    }
    f_DllDendouPC_00000300(me->layout, 0, winner->moves[0]);
    f_DllDendouPC_00000270(me->layout, 1, 0x2D, 11, 0);
    f_DllDendouPC_00000300(me->layout, 0, winner->moves[1]);
    f_DllDendouPC_00000270(me->layout, 1, 0x2F, 12, 0);
    f_DllDendouPC_00000300(me->layout, 0, winner->moves[2]);
    f_DllDendouPC_00000270(me->layout, 1, 0x31, 13, 0);
    f_DllDendouPC_00000300(me->layout, 0, winner->moves[3]);
    f_DllDendouPC_00000270(me->layout, 1, 0x33, 14, 0);
    f_DllDendouPC_00000308(me->layout, 0, winner->item, 1);
    f_DllDendouPC_00000270(me->layout, 1, 0x35, 15, 0);
}
