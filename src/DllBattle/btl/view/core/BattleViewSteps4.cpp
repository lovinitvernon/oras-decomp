#include "types.h"

// What the view of a battle asks, and how it starts and ends its parts
// (all names are guesses).

struct Unk_Row;
struct Unk_It;
struct Unk_Info;
struct Unk_Vw;
struct Unk_PanelA;
struct Unk_Wz;
struct Unk_Ob;
struct Unk_Sys;
struct Unk_Asked;
struct Unk_ViewB;
struct Unk_ScreenB;
struct Unk_PanelB;
struct Unk_Gg;
struct Unk_Rn;
struct Unk_Bs;
struct Unk_Hs;
struct Unk_Lo;
struct Unk_Gs;
struct Unk_Mn;
struct Unk_SceneD;

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

struct Unk_Row {
    u8 ok;
    u8 on;
    u8 unk_2[0x2];
    u32 value;
};

struct Unk_It {
    u8 on;
    u8 which;
    u8 left;
    u8 b3;
    u8 b4;
};

struct Unk_Info {
    Unk_Row* Row(u8 i) {
        if (i >= 6) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return &rows[i];
    }
    Unk_Info() : b1(0), b2(0), b3(1), b8(6), rows() {
        for (s32 i = 0; i < 6; i++) {
            rows[i].ok = 0;
            rows[i].on = 0;
            rows[i].value = 0;
        }
    }

    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u32 b4;
    u8 b8;
    u8 unk_9[0x3];
    Unk_Row rows[6];
};

struct Unk_Vw {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10(u32 a);
    virtual void v14();
    virtual void v18(Unk_Info* a);
};

struct Unk_PanelA {
    u8 unk_0[0x4];
    void* sys;
    Unk_It items[6];
    u8 unk_26[0x22];
    u8 u48;
    u8 unk_49[0x3];
    Unk_Vw* now;
    Unk_Vw* main;
    u8 unk_54[0x24];
    u8 at;
    u8 kind;
    u8 unk_7A[0xA];
    u32 u84;
    u8 u88;
};

struct Unk_Wz {
    u8 b[0x14];
};

struct Unk_Ob {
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
    virtual void* v34();
};

struct Unk_Sys {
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
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void* v5C(u32 a);
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual u32 v9C(u32 a);
    virtual u32 vA0(u32 a);
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual bool v110(u32 a);
    virtual bool v114(u32 a);
    virtual bool v118(u32 a);
    virtual void v11C();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13C();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14C();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15C();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual bool v16C();

    u8 unk_4[0x8];
    u32 uC;
    u8 unk_10[0xC];
    Unk_Ob* heap;
};

struct Unk_Asked {
    u32 a;
    u8 kind;
    u8 b5;
    u8 unk_6[0x2];
    void* text;
    u8 left;
    u8 on;
};

struct Unk_ViewB {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18(Unk_Asked* a);
};

struct Unk_ScreenB {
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
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void* v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual u32 v60();
    virtual u32 v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13C();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14C();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15C();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual bool v16C();

    u8 unk_4[0x18];
    void* save;
};

struct Unk_PanelB {
    u8 unk_0[0x4];
    Unk_ScreenB* sys;
    u8 unk_8[0x4];
    u8* counts;
    u8 mode;
    u8 side;
    u8 unk_12[0x12];
    Unk_ViewB* view;
    u8 unk_28[0x1C];
    u8 u44;
    u8 unk_45[0x3];
    u32 u48;
};

struct Unk_Gg {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual bool v18();
};

struct Unk_Rn {
    u8 unk_0[0x8];
    void* run;
};

struct Unk_Bs {
    u8 unk_0[0xC];
    Unk_Rn* runs;
    u8 unk_10[0x4];
    u8 still;
};

struct Unk_Hs {
    u8 unk_0[0xCC];
    void* loader;
};

struct Unk_Lo {
    Unk_Hs* heaps;
};

struct Unk_Gs {
    u8 unk_0[0x8E4];
    Unk_Gg* list[6];
};

struct Unk_Mn {
    u8 unk_0[0x40];
    u8 busy;
};

struct Unk_SceneD {
    u8 unk_0[0xCC];
    void* loader;
    u8 unk_D0[0x58];
    void* sound;
    u8 unk_12C[0x64];
    Unk_Gs* gauges;
    Unk_Mn* menu;
    u8 unk_198[0x8];
    Unk_Lo* load;
    u8 unk_1A4[0xC];
    s32 file;
    u8 unk_1B4[0x4];
    u32 files[4];
    u8 unk_1C8[0x27C];
    Unk_Bs* base;
    u8 unk_448[0x4];
    u32 a0;
    u32 a1;
    u32 a2;
    u32 a3;
    u32 a4;
    u8 unk_460[0x268];
    s32 step;
};

extern "C" {
bool f_DllBattle_00001038(void*);
bool f_DllBattle_000010D0(void*, void*);
bool f_DllBattle_000010E0(void*);
u32 f_DllBattle_000010F8(void*);
u32 f_DllBattle_00001100(void*);
void f_DllBattle_00001108(Unk_Wz*);
void f_DllBattle_00001110(Unk_Wz*, void*, u32);
s32 f_DllBattle_00001118(Unk_Wz*);
void f_DllBattle_00001538(void*);
bool f_DllBattle_00001540(u32, u32);
void f_DllBattle_00001548();
void f_DllBattle_0003567C(Unk_PanelA*, Unk_Info*);
void f_DllBattle_0005BD24(void*, u32, u32);
void f_DllBattle_0005C088(Unk_Lo*);
void f_DllBattle_0005EDD0(Unk_PanelA*);
void* f_DllBattle_0007C71C(void*, u8);
bool f_DllBattle_000AD920(u16);
}

static Unk_It* Item(Unk_PanelA* me, u8 i) {
    if (i >= 6) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return &me->items[i];
}

static u8 Find(Unk_PanelA* me, u8 on, u8 which) {
    for (u8 i = 0; i < 6; i++) {
        Unk_It* it = Item(me, i);
        if (it->on == on && it->which == which) {
            return i;
        }
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

//! DllBattle:0x00036364 f_DllBattle_00036364 set=fpreg
extern "C" void f_DllBattle_00036364(Unk_PanelA* me, u8 kind) {
    f_DllBattle_0005EDD0(me);
    me->kind = kind;
    u8 at = Find(me, 0, kind);
    me->u84 = 0;
    me->now = me->main;
    me->u48 = 1;
    me->u88 = 3;
    me->at = at;
    {
        Unk_Info info;
        f_DllBattle_0003567C(me, &info);
        me->main->v18(&info);
    }
    me->main->v10(1);
    me->main->v08();
}

//! DllBattle:0x0003F084 f_DllBattle_0003F084
extern "C" s32 f_DllBattle_0003F084(Unk_Sys* me, u32 a) {
    s32 what = -1;
    if (me->uC == 0) {
        return what;
    }
    u32 item = me->v9C(a);
    u32 waza = me->vA0(a);
    void* pk = me->v5C(a);
    if (pk != 0 && me->v16C()) {
        if (f_DllBattle_000010F8(pk) == 0x18 || f_DllBattle_000010F8(pk) == 0x19) {
            return f_DllBattle_00001100(pk) ? 1 : 0;
        }
        return f_DllBattle_00001100(pk) ? 5 : 4;
    }
    if (me->v114(a)) {
        if (!me->v118(a)) {
            return 0xF;
        }
        return 0x10;
    }
    if (me->v110(a)) {
        return waza == 0x6D ? 0x11 : 0x12;
    }
    if (item != 0) {
        Unk_Wz one;
        f_DllBattle_00001108(&one);
        f_DllBattle_00001110(&one, me->heap->v34(), waza);
        what = f_DllBattle_00001118(&one);
    }
    return what;
}

//! DllBattle:0x0004E680 f_DllBattle_0004E680 set=fpreg
extern "C" void f_DllBattle_0004E680(Unk_PanelB* me, u32 a, u8 b) {
    Unk_Asked ask;
    ask.a = a;
    ask.b5 = 0;
    ask.on = me->sys->v16C();
    ask.left = 0;
    ask.text = f_DllBattle_0007C71C(me->sys->v44(), me->side);
    f_DllBattle_00001538(me->sys->save);
    if (ask.on != 0 && f_DllBattle_00001540(2, a)) {
        ask.kind = me->mode;
    } else if (me->sys->v60() != 0 && f_DllBattle_000AD920(a)) {
        ask.kind = 5;
    } else {
        bool last = ask.on != 0 && f_DllBattle_00001540(3, a) && me->sys->v64() == 0;
        ask.kind = 0;
        if (last) {
            ask.left = me->counts[me->side];
        }
    }
    f_DllBattle_00001548();
    me->view->v18(&ask);
    me->u44 = b;
    me->u48 = a;
}

static bool Any(const Unk_Gs* all) {
    for (s32 i = 0; i < 6; i++) {
        if (all->list[i] != 0 && all->list[i]->v18()) {
            return true;
        }
    }
    return false;
}

//! DllBattle:0x0005D954 f_DllBattle_0005D954 set=fpreg
extern "C" bool f_DllBattle_0005D954(Unk_SceneD* me, u32 stay) {
    u8 still = 0;
    switch (me->step) {
        case 0:
            if (!f_DllBattle_00001038(me->load->heaps->loader)) {
                break;
            }
            if (me->file != -1 && !f_DllBattle_000010D0(me->loader, &me->files[me->file])) {
                break;
            }
            f_DllBattle_0005C088(me->load);
            me->base->still = still;
            me->step++;
            break;
        case 1:
            if (me->base->runs->run != 0 || me->a0 != 0) {
                break;
            }
            if (me->a1 != 0 || me->a2 != 0) {
                break;
            }
            if (me->a3 != 0 || me->a4 != 0) {
                break;
            }
            if (!f_DllBattle_000010E0(me->sound)) {
                break;
            }
            if (Any(me->gauges)) {
                break;
            }
            if (me->menu->busy != 0) {
                break;
            }
            if (stay == 0) {
                f_DllBattle_0005BD24(me, 0, 1);
            }
            me->step++;
            break;
        case 2:
        case 0xFF:
            return true;
    }
    return false;
}
