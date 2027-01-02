// file: src/main/unsorted/cand.cpp
#include "DllBattle/Menus.h"
struct Unk_AsActionMenu : Unk_Menu {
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
struct Unk_AsPlace {
    u32 unk_0;
    u32 pane;
    u32 unk_8[3];
};
extern "C" {
extern const Unk_AsPlace data_DllBattle_000D8E6C[];
void f_DllBattle_00000240(u32, u32, s32, u32);
f32 f_DllBattle_000016F0(void* texts, void* layout, u32 animation);
}
static void Reset(Unk_AsActionMenu* me) {
    if (me->again_123 != 0) {
        f_DllBattle_000016E0(me->texts, me->layout_110, 0xA);
        f_DllBattle_000016E8(me->texts, me->layout_110, 9, 1, 1);
        me->again_123 = 0;
    }
    me->done = false;
    me->state_FC = 7;
    me->bar_122 = 0x2D;
}
static void Go(Unk_AsActionMenu* me, u8 state, u8 next) {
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
static void Sound(Unk_AsActionMenu* me, u32 sound) {
    u32 busy = reinterpret_cast<u32>(me->client);
    if (me->client != 0) {
        busy = me->client->v34();
    }
    if (busy == 0) {
        f_DllBattle_00000240(sound, 0, -1, 0);
    }
}
//! DllBattle:0x00095138 f_DllBattle_00095138 set=fpreg
extern "C" void f_DllBattle_00095138(Unk_AsActionMenu* me, bool open, bool sound) {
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
    if (open) {
        me->bar_122 = 7;
        f_DllBattle_000016E8(me->texts, me->layout_110, 7, 1, 1);
        if (!sound) {
            f_DllBattle_000016F8(me->texts, me->layout_110, 7,
                                 f_DllBattle_000016F0(me->texts, me->layout_110, 7) - 2.0f);
        } else {
            Sound(me, 0x60010);
        }
    }
    f_DllBattle_0005BB9C(1);
}
