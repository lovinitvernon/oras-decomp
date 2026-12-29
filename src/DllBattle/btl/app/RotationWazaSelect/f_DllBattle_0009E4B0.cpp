// file: src/DllBattle/btl/app/RotationWazaSelect/f_DllBattle_0009E4B0.cpp
#include "DllBattle/Menus.h"

// What a move menu shows when it opens (all names are guesses; its siblings are DllBattle:0x00098FA4 in
// src/DllBattle/btl/app/shared/MenuShows.cpp and DllBattle:0x0009D21C).

union Unk_TwFour {
    u32 all;
    u8 each[4];
};

struct Unk_TwShown {
    Unk_TwFour a;
    Unk_TwFour b;
    Unk_TwFour c;
    u16 d;
    u8 e;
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
void f_DllBattle_000001B8(void*);
void* f_DllBattle_000013C0(void*);
void f_DllBattle_00001728(void*, void*, u32, u32);
void f_DllBattle_00054018(Unk_TwMenu*);
void f_DllBattle_00054524(Unk_TwMenu*, u32);
void f_DllBattle_00054788(Unk_TwMenu*);
}

//! DllBattle:0x0009E4B0 f_DllBattle_0009E4B0
extern "C" void f_DllBattle_0009E4B0(Unk_TwMenu* me, const Unk_TwShown* in) {
    me->in.a.all = in->a.all;
    me->in.b.all = in->b.all;
    me->in.c.all = in->c.all;
    me->in.d = in->d;
    me->in.e = in->e;
    if (me->list != 0) {
        f_DllBattle_000001B8(f_DllBattle_000013C0(me->list));
    }
    f_DllBattle_00054788(me);
    f_DllBattle_00054524(me, 0);
    f_DllBattle_00054524(me, 1);
    f_DllBattle_00054524(me, 2);
    f_DllBattle_00054524(me, 3);
    f_DllBattle_00054018(me);
    if (me->in.c.each[0] == 0) {
        f_DllBattle_00001600(me->buttons_FC, 4, 1);
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x48, 0);
    } else if (me->in.c.each[1] == 0) {
        f_DllBattle_00001600(me->buttons_FC, 4, 1);
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x48, 1);
    } else {
        f_DllBattle_000015F0(me->buttons_FC, 4, 1);
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x48, 1);
    }
    if (me->in.c.each[2] == 0) {
        f_DllBattle_00001600(me->buttons_FC, 5, 1);
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x4A, 0);
    } else if (me->in.c.each[3] == 0) {
        f_DllBattle_00001600(me->buttons_FC, 5, 1);
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x4A, 1);
    } else {
        f_DllBattle_000015F0(me->buttons_FC, 5, 1);
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x4A, 1);
    }
    if (me->in.b.each[1] != 0) {
        f_DllBattle_000015F0(me->buttons_FC, 8, 1);
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x42, 1);
        f_DllBattle_00001728(me->texts, me->layout_F4, 0x45, 0xA5);
    } else {
        f_DllBattle_00001600(me->buttons_FC, 8, 1);
        f_DllBattle_000016B0(me->texts, me->layout_F4, 0x42, 0);
    }
}
