// file: src/main/unsorted/f_DllBattle_0009B014.cpp
#include "DllBattle/Menus.h"

// btl::app::TargetSelect2vs2, what it shows when it opens: which targets can be picked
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
extern const u32 data_DllBattle_000DB110[];
extern const Unk_TsKind data_DllBattle_00000000[][15];
void f_DllBattle_000001B8(void*);
void* f_DllBattle_000001E8(u32, void*);
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_000013C0(void*);
void* f_DllBattle_00001718(void*, const u32*, u32, void*, u32, u32);
Unk_TsOwned* f_DllBattle_000017A0(void*, void*, void*, u32, u32);
void f_DllBattle_0005598C(Unk_TsMenu*, u32);
void f_DllBattle_00055ADC(Unk_TsMenu*);
void f_DllBattle_00063FB4(void*, const void*);
}

static const Unk_TsKind* KindOf(const Unk_TsMenu* me) {
    u32 side = me->side_D6;
    u32 kind = me->kind_D7;
    return &data_DllBattle_00000000[side][kind];
}

static void Hide(Unk_TsMenu* me, u32 pane) {
    f_DllBattle_000015E8(me->texts, me->layout_E4, pane);
}

// set=fpreg: the same source differs with the default flags and matches whole with this set
//! DllBattle:0x0009B014 f_DllBattle_0009B014 set=fpreg
extern "C" void f_DllBattle_0009B014(Unk_TsMenu* me, const void* in) {
    f_DllBattle_00063FB4(me->in, in);
    if (me->list_F0 != 0) {
        f_DllBattle_000001B8(f_DllBattle_000013C0(me->list_F0));
    }
    delete me->touch_EC;
    void* heap = me->heap;
    void* list = f_DllBattle_000001E8(0x38, heap);
    if (list != 0) {
        list = f_DllBattle_00001718(list, KindOf(me)->buttons, 9, heap, KindOf(me)->count, 1);
    }
    me->list_F0 = list;
    void* system = f_DllBattle_00000200(f_DllBattle_00000190());
    void* heap2 = me->heap;
    Unk_TsOwned* touch = (Unk_TsOwned*)f_DllBattle_000001E8(0x30, heap2);
    if (touch != 0) {
        touch = f_DllBattle_000017A0(touch, heap2, system, 5, 0x41);
    }
    me->touch_EC = touch;
    f_DllBattle_00055ADC(me);
    f_DllBattle_0005598C(me, 0);
    f_DllBattle_0005598C(me, 1);
    f_DllBattle_0005598C(me, 2);
    f_DllBattle_0005598C(me, 3);
    for (s32 i = 0; i < 8; i++) {
        f_DllBattle_000016E8(me->texts, me->layout_E4, i + 0x38, 1, 1);
        f_DllBattle_000015F8(me->texts, me->layout_E4, data_DllBattle_000DB110[i]);
    }
    switch (me->kind_D7) {
    case 0:
    case 1:
        Hide(me, 0x30);
        Hide(me, 0x36);
        Hide(me, 0x32);
        Hide(me, 0x34);
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x2E);
            break;
        case 1:
            Hide(me, 0x2C);
            break;
        }
        break;
    case 2:
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x2E);
            Hide(me, 0x36);
            Hide(me, 0x32);
            break;
        case 1:
            Hide(me, 0x2C);
            Hide(me, 0x36);
            Hide(me, 0x34);
            break;
        }
        break;
    case 3:
        Hide(me, 0x30);
        Hide(me, 0x36);
        Hide(me, 0x32);
        Hide(me, 0x34);
        Hide(me, 0x2C);
        Hide(me, 0x2E);
        break;
    case 4:
    case 12:
        Hide(me, 0x36);
        Hide(me, 0x32);
        Hide(me, 0x34);
        Hide(me, 0x2C);
        Hide(me, 0x2E);
        break;
    case 5:
        Hide(me, 0x30);
        Hide(me, 0x36);
        Hide(me, 0x32);
        Hide(me, 0x34);
        Hide(me, 0x2A);
        Hide(me, 0x28);
        break;
    case 6:
        Hide(me, 0x30);
        Hide(me, 0x36);
        Hide(me, 0x32);
        Hide(me, 0x34);
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x2A);
            Hide(me, 0x28);
            Hide(me, 0x2E);
            break;
        case 1:
            Hide(me, 0x2A);
            Hide(me, 0x28);
            Hide(me, 0x2C);
            break;
        }
        break;
    case 7:
    case 13:
        Hide(me, 0x30);
        Hide(me, 0x32);
        Hide(me, 0x34);
        Hide(me, 0x2A);
        Hide(me, 0x28);
        break;
    case 9:
    case 14:
        Hide(me, 0x30);
        Hide(me, 0x36);
        Hide(me, 0x32);
        Hide(me, 0x34);
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x2A);
            Hide(me, 0x28);
            Hide(me, 0x2C);
            break;
        case 1:
            Hide(me, 0x2A);
            Hide(me, 0x28);
            Hide(me, 0x2E);
            break;
        }
        break;
    case 10:
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x2C);
            break;
        case 1:
            Hide(me, 0x2E);
            break;
        }
        Hide(me, 0x28);
        Hide(me, 0x2A);
        for (s32 i = 4; i <= 7; i++) {
            Hide(me, data_DllBattle_000DB110[i]);
        }
        break;
    }
}
