// file: src/DllBattle/btl/app/RotationWazaSelect/f_DllBattle_0009F350.cpp
#include "DllBattle/Menus.h"

// btl::app::RotationWazaSelect, one step of the menu (all names are guesses; the steps as in
// src/DllBattle/btl/app/shared/MenuTargets.cpp).

struct Unk_RsMenu : Unk_Menu {
    u8 unk_D4[0x5];
    u8 rotate_D9;
    u8 unk_DA[0x9];
    u8 kind_E3;
    u8 unk_E4[0x10];
    void* layout_F4;
    u8 unk_F8[0x4];
    void* buttons_FC;
    u8 unk_100[0x4];
    u8 state_104;
    u8 next_105;
    u8 at_106;
};

extern "C" {
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_00000208(void*, u32);
bool f_DllBattle_00000900(void*, u32, u32);
void f_DllBattle_0009E9D8(Unk_RsMenu* me);
void f_DllBattle_0009EBF4(Unk_RsMenu* me);
}

static void Go(Unk_RsMenu* me, u8 state, u8 next) {
    switch (state) {
        case 0:
            f_DllBattle_00001608(me->buttons_FC);
            break;
        case 1:
        case 2:
            f_DllBattle_00001610(me->buttons_FC);
            break;
    }
    me->state_104 = state;
    me->next_105 = next;
}

static bool Playing(Unk_RsMenu* me) {
    return me->at_106 < 0x87 && !f_DllBattle_00001D70(me->texts, me->layout_F4, me->at_106);
}

static void Next(Unk_RsMenu* me) {
    f_DllBattle_000016E0(me->texts, me->layout_F4, me->at_106);
    Go(me, me->next_105, 3);
}

static void Step(Unk_RsMenu* me) {
    if (Playing(me)) {
        return;
    }
    Next(me);
}

static void Run(Unk_RsMenu* me) {
    switch (me->state_104) {
        case 0:
            f_DllBattle_0009EBF4(me);
            break;
        case 1:
            Step(me);
            break;
    }
}

//! DllBattle:0x0009F350 f_DllBattle_0009F350 set=fpreg
extern "C" void f_DllBattle_0009F350(Unk_RsMenu* me) {
    if (me->rotate_D9 != 0 && !f_DllBattle_00000900(f_DllBattle_00000208(f_DllBattle_00000200(f_DllBattle_00000190()), 1), 0x100, 0)) {
        f_DllBattle_000015F0(me->buttons_FC, 8, 0);
    } else {
        f_DllBattle_00001600(me->buttons_FC, 8, 0);
    }
    f_DllBattle_0009E9D8(me);
    f_DllBattle_00001B90(me->buttons_FC);
    Run(me);
    if (me->state_104 == 2) {
        if (me->kind_E3 == 8) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        me->done = true;
    }
}
