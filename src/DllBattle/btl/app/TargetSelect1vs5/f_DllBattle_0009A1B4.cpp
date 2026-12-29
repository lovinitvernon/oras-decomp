// file: src/DllBattle/btl/app/TargetSelect1vs5/f_DllBattle_0009A1B4.cpp
#include "DllBattle/Menus.h"

// btl::app::TargetSelect1vs5, what it shows when it opens: which targets can be picked
// (all names and layouts are guesses).

struct Unk_TsKind {
    u8 count;
    u8 unk_1[0xdf];
    u32 buttons[0x12];
};

struct Unk_TsOwned {
    virtual ~Unk_TsOwned();
};

struct Unk_TsMenu : Unk_Menu {
    u8 in[2];
    u8 side_D6;
    u8 kind_D7;
    u8 unk_D8[0xc];
    void* layout_E4;
    u8 unk_E8[0x4];
    Unk_TsOwned* touch_EC;
    void* list_F0;
};

extern "C" {
extern const u32 data_DllBattle_000DB164[];
extern const Unk_TsKind data_DllBattle_000061F8[];
void f_DllBattle_000001B8(void*);
void* f_DllBattle_000001E8(u32, void*);
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_000013C0(void*);
void* f_DllBattle_00001718(void*, const u32*, u32, void*, u32, u32);
Unk_TsOwned* f_DllBattle_000017A0(void*, void*, void*, u32, u32);
void f_DllBattle_00055E04(Unk_TsMenu*, u32);
void f_DllBattle_00055F54(Unk_TsMenu*);
void f_DllBattle_00063FB4(void*, const void*);
}

static void Hide(Unk_TsMenu* me, u32 pane) {
    f_DllBattle_000015E8(me->texts, me->layout_E4, pane);
}

//! DllBattle:0x0009A1B4 f_DllBattle_0009A1B4
extern "C" void f_DllBattle_0009A1B4(Unk_TsMenu* me, const void* in) {
    f_DllBattle_00063FB4(me->in, in);
    if (me->list_F0 != 0) {
        f_DllBattle_000001B8(f_DllBattle_000013C0(me->list_F0));
    }
    delete me->touch_EC;
    void* heap = me->heap;
    void* list = f_DllBattle_000001E8(0x38, heap);
    if (list != 0) {
        u32 k = me->kind_D7;
        list = f_DllBattle_00001718(list, data_DllBattle_000061F8[k].buttons, 9, heap, data_DllBattle_000061F8[k].count, 1);
    }
    me->list_F0 = list;
    void* system = f_DllBattle_00000200(f_DllBattle_00000190());
    void* heap2 = me->heap;
    Unk_TsOwned* touch = (Unk_TsOwned*)f_DllBattle_000001E8(0x30, heap2);
    if (touch != 0) {
        touch = f_DllBattle_000017A0(touch, heap2, system, 7, 0x41);
    }
    me->touch_EC = touch;
    f_DllBattle_00055F54(me);
    f_DllBattle_00055E04(me, 0);
    f_DllBattle_00055E04(me, 1);
    f_DllBattle_00055E04(me, 2);
    f_DllBattle_00055E04(me, 3);
    f_DllBattle_00055E04(me, 4);
    f_DllBattle_00055E04(me, 5);
    for (s32 i = 0; i < 13; i++) {
        f_DllBattle_000016E8(me->texts, me->layout_E4, i + 0x33, 1, 1);
        f_DllBattle_000015F8(me->texts, me->layout_E4, data_DllBattle_000DB164[i]);
    }
    switch (me->kind_D7) {
    case 0:
        Hide(me, 8);
        Hide(me, 0x38);
        Hide(me, 0xC);
        Hide(me, 0x3C);
        Hide(me, 0xE);
        Hide(me, 0xA);
        Hide(me, 0x3A);
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x50);
            Hide(me, 0x4C);
            Hide(me, 0x4A);
            break;
        case 1:
            Hide(me, 0x4C);
            Hide(me, 0x50);
            Hide(me, 0x46);
            break;
        case 2:
            Hide(me, 0x4E);
            break;
        }
        break;
    case 1:
        Hide(me, 8);
        Hide(me, 0x38);
        Hide(me, 0xC);
        Hide(me, 0x3C);
        Hide(me, 0xE);
        Hide(me, 0xA);
        Hide(me, 0x3A);
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x50);
            break;
        case 2:
            Hide(me, 0x4E);
            break;
        case 1:
            Hide(me, 0x4C);
            break;
        }
        break;
    case 2:
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x50);
            Hide(me, 0xC);
            Hide(me, 0xA);
            break;
        case 1:
            Hide(me, 0x4C);
            Hide(me, 0xE);
            Hide(me, 0x3A);
            break;
        case 2:
            Hide(me, 0x4E);
            Hide(me, 0x3C);
            Hide(me, 0xA);
            Hide(me, 0x3A);
            break;
        }
        break;
    case 3:
        Hide(me, 8);
        Hide(me, 0x38);
        Hide(me, 0xC);
        Hide(me, 0x3C);
        Hide(me, 0xE);
        Hide(me, 0xA);
        Hide(me, 0x3A);
        Hide(me, 0x4C);
        Hide(me, 0x4E);
        Hide(me, 0x50);
        break;
    case 4:
    case 12:
        Hide(me, 0x3C);
        Hide(me, 0xA);
        Hide(me, 0x3A);
        Hide(me, 0x4E);
        break;
    case 5:
    case 6:
    case 7:
    case 9:
    case 13:
    case 14:
        Hide(me, 8);
        Hide(me, 0x38);
        Hide(me, 0xC);
        Hide(me, 0x3C);
        Hide(me, 0xE);
        Hide(me, 0xA);
        Hide(me, 0x3A);
        Hide(me, 0x4A);
        Hide(me, 0x48);
        Hide(me, 0x46);
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x4E);
            Hide(me, 0x4C);
            break;
        case 1:
            Hide(me, 0x4E);
            Hide(me, 0x50);
            break;
        case 2:
            Hide(me, 0x4C);
            Hide(me, 0x50);
            break;
        }
        break;
    case 10:
        for (s32 i = 0; i < 13; i++) {
            if (i == 4) {
                continue;
            }
            Hide(me, data_DllBattle_000DB164[i]);
        }
        break;
    }
}
