#include "DllBattle/Menus.h"

// The menus that ask for a target, a place or an action: from one step to the next (guesses).

struct Unk_TargetMenu : Unk_Menu {
    u8 unk_D4[0x5];
    u8 kind_D9;
    u8 unk_DA[0xA];
    void* layout_E4;
    u8 unk_E8[0x4];
    void* buttons_EC;
    u8 unk_F0[0x4];
    u8 state_F4;
    u8 next_F5;
    u8 at_F6;
};
struct Unk_PlaceMenu : Unk_Menu {
    u8 unk_D4[0x14];
    u8 answer_E8;
    u8 unk_E9[0x3];
    void* layout_EC;
    u8 unk_F0[0x4];
    void* buttons_F4;
    u8 unk_F8[0x4];
    u8 state_FC;
    u8 next_FD;
    u8 at_FE;
};
struct Unk_ActionMenu : Unk_Menu {
    u8 unk_D4[0x6];
    u8 pokemon_DA;
    u8 unk_DB[0x21];
    u8 state_FC;
    u8 unk_FD[0x13];
    void* layout_110;
    u8 unk_114[0x4];
    void* buttons_118;
    void* cursor_11C;
    u8 next_120;
    u8 then_121;
    u8 bar_122;
    u8 again_123;
};

struct Unk_Place {
    u32 unk_0;
    u32 pane;
    u32 unk_8[3];
};

extern "C" {
extern const Unk_Place data_DllBattle_000D8E6C[];
void f_DllBattle_00094278(void*);
void f_DllBattle_0009A914(void*);
void f_DllBattle_0009B66C(void*);
void f_DllBattle_0009CA90(void*);
}

static void Go(Unk_TargetMenu* me, u8 state, u8 next) {
    switch (state) {
        case 0:
            f_DllBattle_00001608(me->buttons_EC);
            break;
        case 1:
        case 2:
            f_DllBattle_00001610(me->buttons_EC);
            break;
    }
    me->state_F4 = state;
    me->next_F5 = next;
}

static bool Playing(Unk_TargetMenu* me) {
    return me->at_F6 < 0x40 && !f_DllBattle_00001D70(me->texts, me->layout_E4, me->at_F6);
}

static void Next(Unk_TargetMenu* me) {
    f_DllBattle_000016E0(me->texts, me->layout_E4, me->at_F6);
    Go(me, me->next_F5, 3);
}

static void Step(Unk_TargetMenu* me) {
    if (Playing(me)) {
        return;
    }
    Next(me);
}

static void RunOne(Unk_TargetMenu* me) {
    switch (me->state_F4) {
        case 0:
            f_DllBattle_0009A914(me);
            break;
        case 1:
            Step(me);
            break;
    }
}

//! DllBattle:0x0009ACB8 f_DllBattle_0009ACB8
extern "C" void f_DllBattle_0009ACB8(Unk_TargetMenu* me) {
    f_DllBattle_00001B90(me->buttons_EC);
    RunOne(me);
    if (me->state_F4 == 2) {
        if (me->kind_D9 == 3) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        me->done = true;
    }
}

static void RunTwo(Unk_TargetMenu* me) {
    switch (me->state_F4) {
        case 0:
            f_DllBattle_0009B66C(me);
            break;
        case 1:
            Step(me);
            break;
    }
}

//! DllBattle:0x0009BA74 f_DllBattle_0009BA74
extern "C" void f_DllBattle_0009BA74(Unk_TargetMenu* me) {
    f_DllBattle_00001B90(me->buttons_EC);
    RunTwo(me);
    if (me->state_F4 == 2) {
        if (me->kind_D9 == 3) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        me->done = true;
    }
}

static bool PlayingLong(Unk_TargetMenu* me) {
    return me->at_F6 < 0x5E && !f_DllBattle_00001D70(me->texts, me->layout_E4, me->at_F6);
}

static void StepLong(Unk_TargetMenu* me) {
    if (PlayingLong(me)) {
        return;
    }
    Next(me);
}

static void RunThree(Unk_TargetMenu* me) {
    switch (me->state_F4) {
        case 0:
            f_DllBattle_0009CA90(me);
            break;
        case 1:
            StepLong(me);
            break;
    }
}

//! DllBattle:0x0009CE98 f_DllBattle_0009CE98
extern "C" void f_DllBattle_0009CE98(Unk_TargetMenu* me) {
    f_DllBattle_00001B90(me->buttons_EC);
    RunThree(me);
    if (me->state_F4 == 2) {
        if (me->kind_D9 == 3) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        me->done = true;
    }
}

//! DllBattle:0x000944B4 f_DllBattle_000944B4
extern "C" void f_DllBattle_000944B4(Unk_PlaceMenu* me) {
    f_DllBattle_00001B90(me->buttons_F4);
    switch (me->state_FC) {
        case 0:
            f_DllBattle_00094278(me);
            break;
        case 1:
            if (me->at_FE >= 0x1E || f_DllBattle_00001D70(me->texts, me->layout_EC, me->at_FE)) {
                me->state_FC = me->next_FD;
            }
            break;
        default:
            f_DllBattle_000003A8(0, 0, 0);
        case 2:
            if (me->answer_E8 == 4) {
                f_DllBattle_000003A8(0, 0, 0);
            }
            me->done = true;
            break;
    }
}

static void Reset(Unk_ActionMenu* me) {
    if (me->again_123 != 0) {
        f_DllBattle_000016E0(me->texts, me->layout_110, 0xA);
        f_DllBattle_000016E8(me->texts, me->layout_110, 9, 1, 1);
        me->again_123 = 0;
    }
    me->done = false;
    me->state_FC = 7;
    me->bar_122 = 0x2D;
}

static void Go(Unk_ActionMenu* me, u8 state, u8 next) {
    switch (state) {
        case 0:
            f_DllBattle_00001608(me->buttons_118);
            break;
        case 1:
        case 2:
            f_DllBattle_00001610(me->buttons_118);
            break;
    }
    me->next_120 = state;
    me->then_121 = next;
}

//! DllBattle:0x0009544C f_DllBattle_0009544C set=fpreg
extern "C" void f_DllBattle_0009544C(Unk_ActionMenu* me) {
    Reset(me);
    u32 i = me->pokemon_DA;
    if (i >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
        i = 0;
    }
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(me->layout_110, data_DllBattle_000D8E6C[i].pane);
    f_DllBattle_00001708(me->cursor_11C, i);
    me->state_FC = 6;
    Go(me, 1, 2);
    me->bar_122 = 8;
    f_DllBattle_000016E8(me->texts, me->layout_110, 8, 1, 1);
    f_DllBattle_0005BB9C(0);
}
