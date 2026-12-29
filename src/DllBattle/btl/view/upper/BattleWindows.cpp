#include "DllBattle/BattleCommander.h"
#include "DllBattle/BattleScreen.h"

// Small parts of the battle screen (guesses).

struct Unk_Asked {
    u32 unk_0;
    u8* unk_4;
    Unk_Rule* rule;
    u8 unk_C;
};

struct Unk_Pane {
    u8 unk_0[0xB7];
    u8 shown;
};

struct Unk_Marks {
    void* unk_0;
    Unk_Voice* voice;
    u8 unk_8[0xBC];
    Unk_Pane* unk_C4;
    Unk_Pane* unk_C8;
};

struct Unk_Watch {
    u8 unk_0[0x10];
    unsigned long long at;
};

struct Unk_Pad {
    u8 unk_0[0xC8];
    Unk_Watch unk_C8;
    Unk_Watch unk_E0;
    u8 unk_F8[0x27];
    u8 unk_11F;
};

struct Unk_Clock {
    unsigned long long at;
};

struct Unk_Owned {
    virtual ~Unk_Owned();
};

struct Unk_Window {
    void* unk_0;
    Unk_Voice* voice;
    u8 unk_8[8];
    Unk_Owned* unk_10;
    Unk_Owned* unk_14;
    u8 unk_18[4];
};

extern "C" {
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_00000208(void*, u32);
void* f_DllBattle_00000210(void*, u32);
bool f_DllBattle_00000480(u32, u32);
unsigned long long f_DllBattle_00000898();
void f_DllBattle_000008A0(void*, u32);
void f_DllBattle_000008A8(void*, u32, u32);
bool f_DllBattle_00000960(void*);
void f_DllBattle_000648E8(void*, void*);
}

static u8 SideAt(const Unk_Rule* rule, u8 place) {
    if (place >= 10) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return rule->sides[place];
}

//! DllBattle:0x00028244 f_DllBattle_00028244
extern "C" bool f_DllBattle_00028244(Unk_Asked* me, u8 place, u32 a, u32 b) {
    if (place == 10) {
        return false;
    }
    if ((me->unk_C == 0 || me->unk_C == 1) && me->unk_0 == 0 && SideAt(me->rule, place) == 0 &&
        f_DllBattle_00000480(me->unk_4[9], b)) {
        me->unk_0 = 1;
        return true;
    }
    return false;
}

static void Show(Unk_Pane* pane, bool on) {
    pane->shown = on ? (pane->shown & 0xFE) | 1 : pane->shown & 0xFE;
}

//! DllBattle:0x000282D4 f_DllBattle_000282D4
extern "C" void f_DllBattle_000282D4(Unk_Marks* me) {
    if (!me->voice->v170()) {
        Show(me->unk_C4, true);
        bool on = me->voice->v60();
        Show(me->unk_C8, on);
    }
}

static Unk_Clock Now() {
    Unk_Clock now;
    now.at = f_DllBattle_00000898();
    return now;
}

static void Start(Unk_Watch* watch) {
    watch->at = Now().at;
}

static void Set(void* pad) {
    f_DllBattle_000008A8(pad, 4, 4);
    f_DllBattle_000008A8(pad, 5, 5);
    f_DllBattle_000008A8(pad, 6, 6);
    f_DllBattle_000008A8(pad, 7, 7);
    f_DllBattle_000008A8(pad, 8, 8);
    f_DllBattle_000008A8(pad, 9, 9);
}

//! DllBattle:0x00028B94 f_DllBattle_00028B94
extern "C" void f_DllBattle_00028B94(Unk_Pad* me) {
    if (me->unk_11F == 0) {
        Unk_Watch* watch = &me->unk_C8;
        Start(watch);
        watch = &me->unk_E0;
        Start(watch);
        me->unk_11F = 1;
        void* p = f_DllBattle_00000200(f_DllBattle_00000190());
        if (p != 0) {
            f_DllBattle_000008A0(f_DllBattle_00000210(p, 0), 0);
            Set(f_DllBattle_00000208(p, 0));
            Set(f_DllBattle_00000208(p, 1));
        }
    }
}

//! DllBattle:0x0002A18C f_DllBattle_0002A18C
extern "C" void f_DllBattle_0002A18C(Unk_Window* me) {
    if (me->unk_14 != 0) {
        if (f_DllBattle_00000960(me->unk_14)) {
            f_DllBattle_000003A8(0, 0, 0);
        } else {
            delete me->unk_14;
            me->unk_14 = 0;
        }
    }
    delete me->unk_10;
    f_DllBattle_000648E8(me->unk_18, me->voice);
}
