// file: src/main/unsorted/f_DllBattle_0009BDF4.cpp
#include "DllBattle/Menus.h"

extern "C" void* f_DllBattle_000001E8(u32, void*);

// btl::app::TargetSelect3vs3, what it shows when it opens: which targets can be picked
// (all names and layouts are guesses).

struct Unk_TsKind {
    u8 count;
    u8 unk_1[0x10f];
    u32 buttons[0x16];
};

struct t_DllBattle_00001718 {
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    t_DllBattle_00001718(const u32* buttons, u32 most, void* heap, u32 count, u32 a);

    u8 unk_0[0x38];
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
extern const u32 data_DllBattle_000DB130[];
extern const Unk_TsKind data_DllBattle_000022B0[][15];
void f_DllBattle_000001B8(void*);
void* f_DllBattle_000001E8(u32, void*);
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_000013C0(void*);
Unk_TsOwned* f_DllBattle_000017A0(void*, void*, void*, u32, u32);
void f_DllBattle_000554C8(Unk_TsMenu*, u32);
void f_DllBattle_00055618(Unk_TsMenu*);
void f_DllBattle_00063FB4(void*, const void*);
}

static const Unk_TsKind* KindOf(u32 side, u32 kind) {
    return &data_DllBattle_000022B0[side][kind];
}

static void Hide(Unk_TsMenu* me, u32 pane) {
    f_DllBattle_000015E8(me->texts, me->layout_E4, pane);
}

// set=fpreg: the same source differs with the default flags and matches whole with this set
//! DllBattle:0x0009BDF4 f_DllBattle_0009BDF4 set=fpreg
extern "C" void f_DllBattle_0009BDF4(Unk_TsMenu* me, const void* in) {
    f_DllBattle_00063FB4(me->in, in);
    if (me->list_F0 != 0) {
        f_DllBattle_000001B8(f_DllBattle_000013C0(me->list_F0));
    }
    delete me->touch_EC;
    void* heap = me->heap;
    me->list_F0 = new (heap) t_DllBattle_00001718(KindOf(me->side_D6, me->kind_D7)->buttons, 11, heap,
                                                  KindOf(me->side_D6, me->kind_D7)->count, 1);
    void* system = f_DllBattle_00000200(f_DllBattle_00000190());
    void* heap2 = me->heap;
    Unk_TsOwned* touch = (Unk_TsOwned*)f_DllBattle_000001E8(0x30, heap2);
    if (touch != 0) {
        touch = f_DllBattle_000017A0(touch, heap2, system, 7, 0x5F);
    }
    me->touch_EC = touch;
    f_DllBattle_00055618(me);
    f_DllBattle_000554C8(me, 0);
    f_DllBattle_000554C8(me, 1);
    f_DllBattle_000554C8(me, 2);
    f_DllBattle_000554C8(me, 3);
    f_DllBattle_000554C8(me, 4);
    f_DllBattle_000554C8(me, 5);
    for (s32 i = 0; i < 13; i++) {
        f_DllBattle_000016E8(me->texts, me->layout_E4, i + 0x51, 1, 1);
        f_DllBattle_000015F8(me->texts, me->layout_E4, data_DllBattle_000DB130[i]);
    }
    switch (me->kind_D7) {
    case 0:
        Hide(me, 0x44);
        Hide(me, 0x46);
        Hide(me, 0x48);
        Hide(me, 0x4A);
        Hide(me, 0x4C);
        Hide(me, 0x4E);
        Hide(me, 0x50);
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x42);
            Hide(me, 0x3E);
            Hide(me, 0x3C);
            break;
        case 1:
            Hide(me, 0x3E);
            Hide(me, 0x42);
            Hide(me, 0x38);
            break;
        case 2:
            Hide(me, 0x40);
            break;
        }
        break;
    case 1:
        Hide(me, 0x44);
        Hide(me, 0x46);
        Hide(me, 0x48);
        Hide(me, 0x4A);
        Hide(me, 0x4C);
        Hide(me, 0x4E);
        Hide(me, 0x50);
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x42);
            break;
        case 1:
            Hide(me, 0x3E);
            break;
        case 2:
            Hide(me, 0x40);
            break;
        }
        break;
    case 2:
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x42);
            Hide(me, 0x3C);
            Hide(me, 0x3E);
            Hide(me, 0x48);
            Hide(me, 0x46);
            Hide(me, 0x4C);
            Hide(me, 0x50);
            Hide(me, 0x4E);
            break;
        case 1:
            Hide(me, 0x3E);
            Hide(me, 0x38);
            Hide(me, 0x42);
            Hide(me, 0x4C);
            Hide(me, 0x44);
            Hide(me, 0x48);
            Hide(me, 0x4E);
            Hide(me, 0x50);
            break;
        case 2:
            Hide(me, 0x40);
            Hide(me, 0x4A);
            Hide(me, 0x4E);
            Hide(me, 0x50);
            break;
        }
        break;
    case 3:
        Hide(me, 0x44);
        Hide(me, 0x46);
        Hide(me, 0x48);
        Hide(me, 0x4A);
        Hide(me, 0x4C);
        Hide(me, 0x4E);
        Hide(me, 0x50);
        Hide(me, 0x3E);
        Hide(me, 0x40);
        Hide(me, 0x42);
        if (me->side_D6 == 0) {
            Hide(me, 0x3C);
        }
        if (me->side_D6 == 1) {
            Hide(me, 0x38);
        }
        break;
    case 4:
        Hide(me, 0x48);
        Hide(me, 0x4A);
        Hide(me, 0x4C);
        Hide(me, 0x4E);
        Hide(me, 0x50);
        Hide(me, 0x3E);
        Hide(me, 0x40);
        Hide(me, 0x42);
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x3C);
            Hide(me, 0x46);
            break;
        case 1:
            Hide(me, 0x38);
            Hide(me, 0x44);
            break;
        }
        break;
    case 12:
        Hide(me, 0x48);
        Hide(me, 0x4A);
        Hide(me, 0x4C);
        Hide(me, 0x4E);
        Hide(me, 0x50);
        Hide(me, 0x3E);
        Hide(me, 0x40);
        Hide(me, 0x42);
        break;
    case 5:
        Hide(me, 0x44);
        Hide(me, 0x46);
        Hide(me, 0x48);
        Hide(me, 0x4A);
        Hide(me, 0x4C);
        Hide(me, 0x4E);
        Hide(me, 0x50);
        Hide(me, 0x3C);
        Hide(me, 0x3A);
        Hide(me, 0x38);
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x3E);
            break;
        case 1:
            Hide(me, 0x42);
            break;
        }
        break;
    case 6:
        Hide(me, 0x44);
        Hide(me, 0x46);
        Hide(me, 0x48);
        Hide(me, 0x4A);
        Hide(me, 0x4C);
        Hide(me, 0x4E);
        Hide(me, 0x50);
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x3C);
            Hide(me, 0x3A);
            Hide(me, 0x38);
            Hide(me, 0x42);
            Hide(me, 0x3E);
            break;
        case 1:
            Hide(me, 0x3C);
            Hide(me, 0x3A);
            Hide(me, 0x38);
            Hide(me, 0x3E);
            Hide(me, 0x42);
            break;
        case 2:
            Hide(me, 0x3C);
            Hide(me, 0x3A);
            Hide(me, 0x38);
            Hide(me, 0x40);
            break;
        }
        break;
    case 7:
    case 13:
        Hide(me, 0x44);
        Hide(me, 0x46);
        Hide(me, 0x48);
        Hide(me, 0x4A);
        Hide(me, 0x4C);
        Hide(me, 0x3C);
        Hide(me, 0x3A);
        Hide(me, 0x38);
        break;
    case 9:
    case 14:
        Hide(me, 0x44);
        Hide(me, 0x46);
        Hide(me, 0x48);
        Hide(me, 0x4A);
        Hide(me, 0x4C);
        Hide(me, 0x4E);
        Hide(me, 0x50);
        Hide(me, 0x3C);
        Hide(me, 0x3A);
        Hide(me, 0x38);
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x40);
            Hide(me, 0x3E);
            break;
        case 1:
            Hide(me, 0x40);
            Hide(me, 0x42);
            break;
        case 2:
            Hide(me, 0x3E);
            Hide(me, 0x42);
            break;
        }
        break;
    case 10:
        switch (me->side_D6) {
        case 0:
            Hide(me, 0x40);
            Hide(me, 0x3E);
            break;
        case 2:
            Hide(me, 0x42);
            Hide(me, 0x3E);
            break;
        case 1:
            Hide(me, 0x42);
            Hide(me, 0x40);
            break;
        }
        for (s32 i = 0; i <= 2; i++) {
            Hide(me, data_DllBattle_000DB130[i]);
        }
        for (s32 i = 6; i <= 12; i++) {
            Hide(me, data_DllBattle_000DB130[i]);
        }
        break;
    }
}
