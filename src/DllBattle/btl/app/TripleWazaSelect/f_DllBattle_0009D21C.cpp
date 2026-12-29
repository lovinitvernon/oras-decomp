// file: src/DllBattle/btl/app/TripleWazaSelect/f_DllBattle_0009D21C.cpp
#include "DllBattle/Menus.h"

// What a move menu shows when it opens (all names are guesses; its sibling is DllBattle:0x00098FA4 in
// src/DllBattle/btl/app/shared/MenuShows.cpp).

union Unk_TwFour {
    u32 all;
    u8 each[4];
};

struct Unk_TwShown {
    Unk_TwFour a;
    Unk_TwFour b;
    u32 c;
    u16 d;
    u8 e;
};

struct Unk_TwRow {
    u32 u0;
    u32 u4[16];
};

struct Unk_TwMenu : Unk_Menu {
    Unk_TwShown in;
    u8 unk_E4[0x10];
    void* layout_F4;
    u8 unk_F8[0x4];
    void* buttons_FC;
    void* list;
};

extern "C" {
extern const Unk_TwRow data_DllBattle_000D9730[];
void f_DllBattle_000001B8(void*);
void* f_DllBattle_000001E8(u32, void*);
void* f_DllBattle_000013C0(void*);
void* f_DllBattle_00001718(void*, const u32*, u32, void*, u32, u32);
void f_DllBattle_00001728(void*, void*, u32, u32);
void f_DllBattle_00054B80(Unk_TwMenu*);
void f_DllBattle_0005507C(Unk_TwMenu*, u32);
}

static void* File(Unk_TwMenu* me) {
    void* files = me->files;
    u32 file = data_DllBattle_00104BC8.fourth;
    if (file == 0xFFFF) {
        file = me->fourth;
    }
    return f_DllBattle_00000508(files, file);
}

//! DllBattle:0x0009D21C f_DllBattle_0009D21C
extern "C" void f_DllBattle_0009D21C(Unk_TwMenu* me, const Unk_TwShown* in) {
    me->in.a.all = in->a.all;
    me->in.b.all = in->b.all;
    me->in.c = in->c;
    me->in.d = in->d;
    me->in.e = in->e;
    if (me->list != 0) {
        f_DllBattle_000001B8(f_DllBattle_000013C0(me->list));
    }
    void* heap = me->heap;
    u32 kind;
    if (me->in.a.each[1] != 0 && me->in.a.each[3] == 0 && me->in.a.each[2] != 0) {
        kind = me->in.b.each[1] != 0 ? 1 : 0;
    } else {
        kind = me->in.b.each[1] != 0 ? 3 : 2;
    }
    void* list = f_DllBattle_000001E8(0x38, heap);
    if (list != 0) {
        list = f_DllBattle_00001718(list, data_DllBattle_000D9730[kind].u4, 8, heap, 0, 1);
    }
    me->list = list;
    f_DllBattle_0005507C(me, 0);
    f_DllBattle_0005507C(me, 1);
    f_DllBattle_0005507C(me, 2);
    f_DllBattle_0005507C(me, 3);
    f_DllBattle_00054B80(me);
    {
        void* place = f_DllBattle_00001020(me->layout_F4, 0x4D);
        Unk_TextColor picture;
        f_DllBattle_00001668(&picture, File(me), 8);
        f_DllBattle_00064AAC(place, 0, &picture);
    }
    if (me->in.b.each[3] != 0) {
        f_DllBattle_000015F0(me->buttons_FC, 4, 1);
    } else {
        f_DllBattle_00001600(me->buttons_FC, 4, 1);
    }
    if (me->in.b.each[1] != 0) {
        f_DllBattle_000015F0(me->buttons_FC, 7, 1);
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x42, 1);
        f_DllBattle_00001728(me->texts, me->layout_F4, 0x45, 0xA5);
    } else {
        f_DllBattle_00001600(me->buttons_FC, 7, 1);
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x42, 0);
    }
}
