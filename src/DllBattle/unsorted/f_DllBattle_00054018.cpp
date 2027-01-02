// file: src/main/unsorted/f_DllBattle_00054018.cpp
#include "DllBattle/Menus.h"

// The button of a move menu that turns the pokemon's big change on and off, as it is when the menu opens (all names are
// guesses; there is one of these for each kind of battle).

struct Unk_MoveMenu : Unk_Menu {
    u8 unk_D4;
    u8 hasMoves_D5;
    u8 canChange_D6;
    u8 changed_D7;
    u8 asked_D8;
    u8 unk_D9[0xC];
    u8 change_E5;
    u8 unk_E6[0xE];
    void* layout_F4;
    void* file_F8;
    void* buttons_FC;
};

extern "C" {
f32 f_DllBattle_000016F0(void* texts, void* layout, u32 animation);
void f_DllBattle_000565E4(void*, void*, u32);
void f_DllBattle_00054394(Unk_MoveMenu* me);
void f_DllBattle_0005426C(Unk_MoveMenu* me, bool on);
}

//! DllBattle:0x00054018 f_DllBattle_00054018 set=fpreg
extern "C" void f_DllBattle_00054018(Unk_MoveMenu* me) {
    if (me->hasMoves_D5 == 0 || me->canChange_D6 == 0) {
            f_DllBattle_00001600(me->buttons_FC, 6, 0);
            me->change_E5 = 0;
            f_DllBattle_000016B0(me->texts, me->layout_F4, 0x53, 0);
            f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5C, 0);
            f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5E, 0);
            f_DllBattle_0005426C(me, false);
    } else if (me->changed_D7 != 0) {
            f_DllBattle_00001600(me->buttons_FC, 6, 0);
            me->change_E5 = 0;
            f_DllBattle_00054394(me);
            f_DllBattle_000016E0(me->texts, me->layout_F4, 0xD);
            f_DllBattle_000016E0(me->texts, me->layout_F4, 0xC);
            f_DllBattle_000016E0(me->texts, me->layout_F4, 0xE);
            f_DllBattle_000016E8(me->texts, me->layout_F4, 0xD, 1, 1);
            f_DllBattle_000016E8(me->texts, me->layout_F4, 0xC, 1, 1);
            f_DllBattle_000565E4(me, me->layout_F4, 4);
            f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5C, 0);
            f_DllBattle_000016B0(me->texts, me->layout_F4, 0x5E, 0);
            f_DllBattle_000016E0(me->texts, me->layout_F4, 0x36);
            f_DllBattle_000016E8(me->texts, me->layout_F4, 0x40, 1, 1);
    } else if (me->asked_D8 != 0) {
            f_DllBattle_000015F0(me->buttons_FC, 7, 0);
            me->change_E5 = 1;
            f_DllBattle_00054394(me);
            f_DllBattle_000016E8(me->texts, me->layout_F4, 0x36, 1, 1);
            f_DllBattle_000016E0(me->texts, me->layout_F4, 0x40);
            f_DllBattle_0005426C(me, true);
            f_DllBattle_000016F8(me->texts, me->layout_F4, 0xE, f_DllBattle_000016F0(me->texts, me->layout_F4, 0xE));
            f_DllBattle_00001700(me->texts, me->layout_F4, 0xE, 0);
    } else {
            f_DllBattle_000015F0(me->buttons_FC, 6, 0);
            me->change_E5 = 0;
            f_DllBattle_00054394(me);
            f_DllBattle_000016E8(me->texts, me->layout_F4, 0x36, 1, 1);
            f_DllBattle_000016E0(me->texts, me->layout_F4, 0x40);
            f_DllBattle_0005426C(me, false);
    }
}
