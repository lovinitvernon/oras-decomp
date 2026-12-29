#include "types.h"

// The main steps of the battle and of the screen shown before it
// (all names are guesses).

struct Unk_Screen;
struct Unk_Viewer;
struct Unk_Ob;
struct Unk_MainA;
struct Unk_Game;
struct Unk_MainB;

struct Unk_Screen {
    u8 unk_0[0x8FC];
    void* pane;
};

struct Unk_Viewer {
    u8 unk_0[0x190];
    Unk_Screen* screen;
    u8 unk_194[0xB20];
    u32 num;
    u8 unk_CB8[0x34];
    void* msg;
    u8 unk_CF0[0xC];
    void* str;
    u8 unk_D00[0x4];
    void* text;
};

struct Unk_Ob {
    virtual ~Unk_Ob();
    virtual void v8();
    virtual void vC();
    virtual void v10();
};

struct Unk_MainA {
    u8 unk_0[0x8];
    Unk_Game* game;
    u8 unk_C[0x4];
    Unk_Ob* one;
    Unk_Ob* two;
    u8 done;
    u8 ended;
    u8 unk_1A[0x26];
    void* pack;  // its files (guess)
};

struct Unk_Game {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();

    u8 unk_4[0xEE8];
    void* job;
};

// what the screen before the battle shows
struct Unk_Shown {
    Unk_Game* game;
    Unk_Ob* one;
    Unk_Ob* two;
    u8 done;
    u8 ended;
    u8 unk_E[0x22];
    void* pack;  // its files (guess)
};

struct Unk_MainB {
    u8 unk_0[0x8];
    Unk_Shown shown;
};

extern "C" {
void f_DllBattle_00000270(f32, f32);
void* f_DllBattle_00000278(void*, u32);
bool f_DllBattle_00000280(void*, void*);
void* f_DllBattle_00000288(void*);
void f_DllBattle_00000290(void*);
void f_DllBattle_000002B0(void*, void*, u32);
void f_DllBattle_0007B940(void*);
void f_DllBattle_00000188(void*, u32, void*);
void f_DllBattle_000001A8(void*, void*, void*);
void f_DllBattle_000001B0(void*, u32, u32);
void f_DllBattle_000002B8(void*);
void f_DllBattle_0007B8AC(void*);
}

static void* PaneOf(Unk_Viewer* me) {
    return me->screen->pane;
}

//! DllBattle:0x00002298 f_DllBattle_00002298 set=fpreg
extern "C" void f_DllBattle_00002298(Unk_Viewer* me) {
    void*& text = me->text;
    f_DllBattle_000001B0(me->text, 0, me->num);
    void*& str = me->str;
    f_DllBattle_00000188(me->msg, 3, str);
    f_DllBattle_000001A8(text, PaneOf(me), str);
}

//! DllBattle:0x00002B78 f_DllBattle_00002B78
extern "C" void f_DllBattle_00002B78(Unk_MainA* me) {
    if (me->one != 0) {
        me->one->v10();
        delete me->one;
        me->one = 0;
    }
    if (me->two != 0) {
        delete me->two;
        me->two = 0;
    }
}

//! DllBattle:0x00002C18 f_DllBattle_00002C18
extern "C" bool f_DllBattle_00002C18(Unk_MainA* me) {
    if (me->two != 0) {
        if (me->one != 0) {
            me->one->v10();
            delete me->one;
        }
        me->one = me->two;
        me->one->v8();
        me->two = 0;
        return true;
    }
    if (me->one != 0) {
        me->one->vC();
    }
    if (me->game != 0 && !me->ended) {
        f_DllBattle_0007B8AC(me->game);
        me->game->v34();
    }
    if (me->done != 0) {
        return false;
    }
    return true;
}

//! DllBattle:0x000031C8 f_DllBattle_000031C8
extern "C" bool f_DllBattle_000031C8(Unk_MainB* me) {
    if (me->shown.two != 0) {
        if (me->shown.one != 0) {
            me->shown.one->v10();
            delete me->shown.one;
        }
        me->shown.one = me->shown.two;
        me->shown.one->v8();
        me->shown.two = 0;
        return true;
    }
    if (me->shown.one != 0) {
        me->shown.one->vC();
    }
    if (me->shown.game != 0 && !me->shown.ended) {
        f_DllBattle_0007B8AC(me->shown.game);
        me->shown.game->v34();
        f_DllBattle_000002B8(me->shown.game->job);
    }
    if (me->shown.done != 0) {
        return false;
    }
    return true;
}

//! DllBattle:0x00002AAC f_DllBattle_00002AAC set=fpreg
extern "C" void f_DllBattle_00002AAC(Unk_MainA* me) {
    f_DllBattle_00000270(0.5f, 0.5f);
    void* list[3];
    list[0] = f_DllBattle_00000278(me->pack, 0);
    list[1] = f_DllBattle_00000278(me->pack, 2);
    for (s32 i = 0; i < 2; i++) {
        if (f_DllBattle_00000280(me->pack, list[i])) {
            f_DllBattle_00000290(f_DllBattle_00000288(list[i]));
        }
    }
    list[2] = f_DllBattle_00000278(me->pack, 1);
    if (!f_DllBattle_00000280(me->pack, list[2])) {
        return;
    }
    f_DllBattle_00000290(f_DllBattle_00000288(list[2]));
    if (me->game != 0) {
        f_DllBattle_0007B940(me->game);
    }
}

//! DllBattle:0x00003060 f_DllBattle_00003060 set=fpreg
extern "C" void f_DllBattle_00003060(Unk_MainB* me) {
    f_DllBattle_00000270(0.5f, 0.5f);
    void* list[3];
    list[0] = f_DllBattle_00000278(me->shown.pack, 0);
    list[1] = f_DllBattle_00000278(me->shown.pack, 2);
    for (s32 i = 0; i < 2; i++) {
        if (f_DllBattle_00000280(me->shown.pack, list[i])) {
            f_DllBattle_00000290(f_DllBattle_00000288(list[i]));
        }
    }
    list[2] = f_DllBattle_00000278(me->shown.pack, 1);
    if (!f_DllBattle_00000280(me->shown.pack, list[2])) {
        return;
    }
    f_DllBattle_00000290(f_DllBattle_00000288(list[2]));
    if (me->shown.game != 0) {
        f_DllBattle_0007B940(me->shown.game);
        Unk_Shown* shown = &me->shown;
        f_DllBattle_000002B0(shown->game->job, shown->pack, 0);
    }
}
