// file: src/main/unsorted/f_DllBattle_0000E7F0__DllBattle_0x0000E7F0.cpp
#include "types.h"

// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Side2 {
    u8 kind;
    u8 a;
};

struct Unk_Text24 {
    u8 unk_0[0x24];
};

struct Unk_Picks {
    u8 items[0x19];
    u8 count;
    u8 unk_1A;
    u8 cancelled;
};

struct Unk_ItemAsker {
    u8 unk_0[0x54];
    void* unk_54;
    u8 unk_58[0x50];
    const void* answer;
    u32 size;
    u8 unk_B0[0x18];
    void* view;
    u8 unk_CC[0x28];
    u32 action;
    u8 unk_F8[0x100];
    Unk_Text24 text;
    Unk_Text24 choices;
    u8 setup[0xC];
    Unk_Picks picks;
};

extern "C" {
void f_DllBattle_0007AD00(void*, const Unk_Side2** out);
void f_DllBattle_0007A520(void* text, u32 kind, u32 id);
void f_DllBattle_000775FC(void* text, u8 mark);
void f_DllBattle_0007A4E8(void* text, u32 value);
void f_DllBattle_0007A56C(void* view, void* text);
bool f_DllBattle_0007AEAC(void* view);
void f_DllBattle_0007A1C8(void* view, const void* text, const void* choices, u32 a, u32 b);
bool f_DllBattle_0007A148(void* view, u8* result);
void f_DllBattle_0007A4C4(void* view);
void f_DllBattle_00079A9C(void* me, u32 kind, void* setup, void* picks);
void f_DllBattle_0003F638(void* view, void* setup, u32 a, u32 b, void* picks);
bool f_DllBattle_00077604(void* view);
void f_DllBattle_000768C8(u32* action, u32 a, u32 pick);
}

static u8 LastPick(const Unk_Picks* picks) {
    if (picks->count == 0) {
        return 0;
    }
    return picks->items[picks->count - 1];
}

static void Answer(Unk_ItemAsker* me) {
    me->answer = &me->action;
    me->size = 4;
}

//! DllBattle:0x0000E7F0 f_DllBattle_0000E7F0
extern "C" bool f_DllBattle_0000E7F0(Unk_ItemAsker* me, u32* step) {
    switch (*step) {
        case 0: {
            const Unk_Side2* side;
            f_DllBattle_0007AD00(me->unk_54, &side);
            if (side->kind == 0x1F) {
                *step = 4;
            } else {
                f_DllBattle_0007A520(&me->text, 1, 0x15);
                f_DllBattle_0007A4E8(&me->text, 1);
                f_DllBattle_0007A4E8(&me->text, side->kind);
                f_DllBattle_000775FC(&me->text, 0);
                f_DllBattle_0007A56C(me->view, &me->text);
                *step = 1;
            }
            break;
        }
        case 1:
            if (f_DllBattle_0007AEAC(me->view)) {
                f_DllBattle_0007A520(&me->text, 3, 6);
                f_DllBattle_0007A520(&me->choices, 3, 7);
                f_DllBattle_0007A1C8(me->view, &me->text, &me->choices, 1, 2);
                *step = 2;
            }
            break;
        case 2: {
            u8 yes;
            if (f_DllBattle_0007A148(me->view, &yes)) {
                f_DllBattle_0007A4C4(me->view);
                if (yes == 0) {
                    f_DllBattle_00079A9C(me, 1, me->setup, &me->picks);
                    f_DllBattle_0003F638(me->view, me->setup, 0, 1, &me->picks);
                    *step = 3;
                } else {
                    *step = 4;
                }
            }
            break;
        }
        case 3:
            if (f_DllBattle_00077604(me->view)) {
                if (me->picks.cancelled != 0) {
                    *step = 4;
                    break;
                }
                u8 pick = LastPick(&me->picks);
                if (pick == 0 || pick >= 6) {
                    *step = 4;
                    break;
                }
                f_DllBattle_000768C8(&me->action, 0, pick);
                *step = 5;
            }
            break;
        case 4:
            me->action = 0;
            *step = 5;
        case 5:
            Answer(me);
            return true;
    }
    return false;
}
