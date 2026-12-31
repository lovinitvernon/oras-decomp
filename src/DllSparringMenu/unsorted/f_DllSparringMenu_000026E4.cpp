// file: src/main/unsorted/f_DllSparringMenu_000026E4__DllSparringMenu_0x000026E4.cpp
#include "types.h"
// The structs and every name here are guesses: only the offsets, the values and the calls are the game's.
//! DllSparringMenu:0x000026E4 f_DllSparringMenu_000026E4 set=fpreg
struct Unk_MenuGraphic {
    u32 unk_0;
    void* window;
};
struct Unk_MenuPage {
    u8 pad_0[0x18];
    void* buttons;
};
struct Unk_MenuViews {
    Unk_MenuGraphic* graphic;
    Unk_MenuPage* page;
};
struct Unk_MenuParty {
    u8 pad_0[0xC];
    s32 count;
    s32 only;
    u8 pad_14[0xC];
    void* unk_20;
};
struct Unk_MenuRow {
    s32 first;
    u32 unk_4;
    u32 mask;
    u32 unk_C;
    u32 unk_10;
};
struct Unk_MenuScreen {
    u32 unk_0;
    void* unk_4;
    u8 pad_8[0x10];
    Unk_MenuParty* party;
    u8 pad_1C[0xC];
    Unk_MenuViews* views;
    u8 pad_2C[0x18];
    s32 row;
    u8 pad_48[0x28];
    s8 unk_70;
    u8 pad_71[7];
    Unk_MenuRow rows[1];
};
struct Unk_MenuLook {
    u32 frame;
    u32 back;
};
extern "C" {
extern const Unk_MenuLook data_DllSparringMenu_000062D0[];
extern const u32 data_DllSparringMenu_00006894[];
extern const u32 data_DllSparringMenu_000068AC[];
void f_DllSparringMenu_00000200(void* window, u32 a, u32 pane, bool on);
void f_DllSparringMenu_00000498(void* buttons, u32 id);
void f_DllSparringMenu_000004A0(void* buttons, u32 id, u32 a);
bool f_DllSparringMenu_00000210(void* a, s32 number);
f32 f_DllSparringMenu_00000208(void* a, s32 number, s32 b);
void f_DllSparringMenu_00000190(void* window, u32 a, u32 anime, u32 b);
void f_DllSparringMenu_00000198(void* window, u32 a, u32 anime, u32 b, u32 c);
void f_DllSparringMenu_000004A8(void* buttons, u32 id, u32 a);
void f_DllSparringMenu_000004B0(void* buttons, u32 id, u32 a);
}
static void Play(Unk_MenuGraphic* graphic, const u32& group, u32 anime) {
    f_DllSparringMenu_00000190(graphic->window, group, anime, 0);
    f_DllSparringMenu_00000198(graphic->window, group, anime, 1, 1);
}
static void SetLook(Unk_MenuGraphic* graphic, u32 at) {
    const Unk_MenuLook& look = data_DllSparringMenu_000062D0[at];
    Play(graphic, 1, look.frame);
    Play(graphic, 1, look.back);
}
static void Reset(Unk_MenuScreen* me, u32 id) {
    f_DllSparringMenu_000004A0(me->views->page->buttons, id, 0);
}
static void Show(Unk_MenuScreen* me, u32 id) {
    f_DllSparringMenu_000004A8(me->views->page->buttons, id, 0);
}
static void Hide(Unk_MenuScreen* me, u32 id) {
    f_DllSparringMenu_000004B0(me->views->page->buttons, id, 0);
}
extern "C" void f_DllSparringMenu_000026E4(Unk_MenuScreen* me, s32 at) {
    void* window = me->views->graphic->window;
    f_DllSparringMenu_00000200(window, 1, 0x18E, true);
    f_DllSparringMenu_00000200(window, 1, 0x19F, false);
    f_DllSparringMenu_00000498(me->views->page->buttons, 0);
    f_DllSparringMenu_00000498(me->views->page->buttons, 7);
    for (s32 i = 0; i < 6; i++) {
        Reset(me, i + 1);
        Reset(me, i + 8);
    }
    u32 mask = me->rows[at].mask;
    for (s32 i = 0; i < 6; i++) {
        s32 number = me->rows[me->row].first + i;
        f_DllSparringMenu_00000200(window, 1, data_DllSparringMenu_00006894[i], f_DllSparringMenu_00000210(me->party->unk_20, number));
        f_DllSparringMenu_00000200(window, 1, data_DllSparringMenu_000068AC[i], f_DllSparringMenu_00000208(me->unk_4, number, me->unk_70) != 0.0f);
        if (me->party->count >= 6 || !(mask & (1 << i)) || (me->party->only == number && me->party->count == 1)) {
            SetLook(me->views->graphic, i + 1);
            Hide(me, i + 1);
            Show(me, i + 8);
        } else {
            SetLook(me->views->graphic, i + 15);
            Show(me, i + 1);
            Hide(me, i + 8);
        }
    }
}
