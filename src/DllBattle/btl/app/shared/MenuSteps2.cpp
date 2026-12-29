#include "types.h"

// What the menus of a battle do once a frame, and how they open (guesses).

struct Unk_PosSelect2 {
    u8 pad_0[0x4];
    u8 part[4];
    u8 pad_8[0x1C];
    u8 done;
    u8 pad_25[0xBF];
    u8 state;
    u8 pad_E5[0x3];
    void* sheet;
    u8 pad_EC[0x4];
    void* pane;
    u8 pad_F4[0x4];
    u8 phase;
    u8 next;
    u8 anim;
};

struct Unk_ActionSelect {
    u8 pad_0[0x24];
    u8 done;
    u8 pad_25[0xD4];
    s8 cursor;
    u8 pad_FA[0x2];
    u8 state;
    u8 pad_FD[0x1B];
    void* pane;
    u8 pad_11C[0x4];
    u8 phase;
};

struct Unk_Pair {
    u32 a;
    u32 b;
};

struct Unk_RepairCommand {
    u8 pad_0[0x4];
    u8 part[4];
    u8 pad_8[0xCC];
    Unk_Pair pair;
    u8 pad_DC[0x4];
    void* sheet;
};

struct Unk_Set {
    u32 unk_0;
    u32 first;
};

struct Unk_SingleWazaSelect {
    u8 pad_0[0x24];
    u8 done;
    u8 pad_25[0xBD];
    s8 cursor;
    u8 state;
    u8 pad_E4[0x18];
    void* pane;
    u8 pad_100[0x4];
    u8 phase;
};

struct Unk_Owner {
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
    virtual u32 v3C();
};

struct Unk_AskMenu {
    u8 pad_0[0x20];
    Unk_Owner* owner;
};

struct Unk_Screen {
    u8 pad_0[0x180];
    void* a;
};

struct Unk_Root {
    u8 pad_0[0x1C];
    Unk_Screen* q;
};

struct Unk_ItemInfo {
    u8 pad_0[0x24];
    u8 done;
    u8 pad_25[0xBC];
    s8 cursor;
    u8 pad_E2[0x2];
    u8 state;
    u8 pad_E5[0xB];
    void* pane;
    u8 pad_F4[0x8];
    u8 phase;
};

struct Unk_PPSelect {
    u8 pad_0[0x24];
    u8 done;
    u8 pad_25[0xB3];
    u8 phase;
    u8 pad_D9[0x3];
    void* text;
    u8 pad_E0[0x8];
    void* pane;
    u8 a;
    u8 b;
    u8 c;
};

struct Unk_PokeList {
    u8 pad_0[0x24];
    u8 done;
    u8 pad_25[0xEF];
    u8 state;
    u8 pad_115[0xB];
    void* pane;
    u8 pad_124[0x8];
    u8 phase;
};

extern "C" {
extern Unk_Set data_DllBattle_00104BC8;
Unk_Root* f_DllBattle_00000190();
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_000016B8(void*, void*, u32, u32, u32);
void f_DllBattle_00001708(void*, u32);
void f_DllBattle_00001B90(void*);
bool f_DllBattle_00001D70(void*, void*, u32);
void f_DllBattle_00001DA0(void*, s32);
u32 f_DllBattle_00001DA8(void*);
void f_DllBattle_000584D4(void*, u32);
void f_DllBattle_0005BB9C(u32);
void f_DllBattle_000938A8(Unk_PosSelect2*);
void f_DllBattle_000952C8(Unk_ActionSelect*);
u32 f_DllBattle_000977B4(Unk_RepairCommand*);
void f_DllBattle_0009912C(Unk_SingleWazaSelect*);
void f_DllBattle_0009938C(Unk_SingleWazaSelect*);
void f_DllBattle_000A0EF0(Unk_ItemInfo*);
void f_DllBattle_000A2D60(Unk_PokeList*);
}

//! DllBattle:0x00093A90 f_DllBattle_00093A90
extern "C" void f_DllBattle_00093A90(Unk_PosSelect2* me) {
    f_DllBattle_00001B90(me->pane);
    switch (me->phase) {
        case 0:
            f_DllBattle_000938A8(me);
            return;
        case 1:
            if (me->anim >= 0x1A || f_DllBattle_00001D70(me->part, me->sheet, me->anim)) {
                me->phase = me->next;
            }
            return;
        case 2:
            break;
        default:
            f_DllBattle_000003A8(0, 0, 0);
            break;
    }
    if (me->state == 3) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    me->done = 1;
}

//! DllBattle:0x00095B30 f_DllBattle_00095B30
extern "C" void f_DllBattle_00095B30(Unk_ActionSelect* me) {
    f_DllBattle_00001DA0(me->pane, me->cursor);
    f_DllBattle_00001B90(me->pane);
    f_DllBattle_000952C8(me);
    if (me->phase == 2) {
        if (me->state == 7) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        me->done = 1;
    }
}

static void AddIcon(Unk_RepairCommand* me, u32 at, u32 from, u32 id) {
    f_DllBattle_000016B8(me->part, me->sheet, at, from, id);
}

//! DllBattle:0x00097458 f_DllBattle_00097458
extern "C" u32 f_DllBattle_00097458(Unk_RepairCommand* me, const Unk_Pair* pair) {
    me->pair = *pair;
    AddIcon(me, 6, data_DllBattle_00104BC8.first, 0x25);
    AddIcon(me, 0x1A, data_DllBattle_00104BC8.first, 0x26);
    return f_DllBattle_000977B4(me);
}

//! DllBattle:0x00099DB0 f_DllBattle_00099DB0
extern "C" void f_DllBattle_00099DB0(Unk_SingleWazaSelect* me) {
    f_DllBattle_0009938C(me);
    f_DllBattle_00001DA0(me->pane, me->cursor);
    f_DllBattle_00001B90(me->pane);
    f_DllBattle_0009912C(me);
    if (me->phase == 2) {
        if (me->state == 8) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        me->done = 1;
    }
}

//! DllBattle:0x000A0AF8 f_DllBattle_000A0AF8
extern "C" u32 f_DllBattle_000A0AF8(Unk_AskMenu* me) {
    if (me->owner->v3C() != 0) {
        return 0;
    }
    return f_DllBattle_00001DA8(f_DllBattle_00000190()->q->a);
}

//! DllBattle:0x000A14A0 f_DllBattle_000A14A0
extern "C" void f_DllBattle_000A14A0(Unk_ItemInfo* me) {
    f_DllBattle_00001DA0(me->pane, me->cursor);
    f_DllBattle_00001B90(me->pane);
    f_DllBattle_000A0EF0(me);
    if (me->phase == 3) {
        if (me->state == 3) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        me->done = 1;
    }
}

//! DllBattle:0x000A286C f_DllBattle_000A286C
extern "C" void f_DllBattle_000A286C(Unk_PPSelect* me) {
    me->done = 0;
    me->phase = 2;
    me->a = 0;
    me->b = 0;
    me->c = 0x1F;
    f_DllBattle_00001708(me->pane, 0);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(me->text, 0x6D);
}

//! DllBattle:0x000A3A34 f_DllBattle_000A3A34
extern "C" void f_DllBattle_000A3A34(Unk_PokeList* me) {
    f_DllBattle_00001B90(me->pane);
    f_DllBattle_000A2D60(me);
    if (me->phase == 9) {
        if (me->state == 6) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        me->done = 1;
    }
}
