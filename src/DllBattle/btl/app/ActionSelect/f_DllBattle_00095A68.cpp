// file: src/DllBattle/btl/app/ActionSelect/f_DllBattle_00095A68.cpp
#include "DllBattle/Menus.h"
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
extern "C" const Unk_Place data_DllBattle_000D8E6C[];
static void SetState(Unk_ActionMenu* me, u8 bar, u8 state) {
    me->state_FC = state;
    me->bar_122 = bar;
}
static void Reset(Unk_ActionMenu* me) {
    if (me->again_123 != 0) {
        f_DllBattle_000016E0(me->texts, me->layout_110, 10);
        f_DllBattle_000016E8(me->texts, me->layout_110, 9, 1, 1);
        me->again_123 = 0;
    }
    me->done = false;
    SetState(me, 0x2D, 7);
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
//! DllBattle:0x00095A68 f_DllBattle_00095A68
extern "C" void f_DllBattle_00095A68(Unk_ActionMenu* me) {
    Reset(me);
    u8 state = 0;
    Go(me, state, 3);
    u32 i = me->pokemon_DA;
    if (i >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
        i = 0;
    }
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(me->layout_110, data_DllBattle_000D8E6C[i].pane);
    f_DllBattle_00001708(me->cursor_11C, i);
}
