// file: src/main/unsorted/f_DllNuts_0000585C__DllNuts_0x0000585C.cpp
#include "types.h"
// Every type, field and helper name here is a guess; only the offsets and calls are known.
//! DllNuts:0x0000585C f_DllNuts_0000585C set=fpreg
struct Unk_NutItem {
    u32 m_kind;
    u32 m_frames;
    u8 m_state;
    u8 m_isBonus;
    u8 m_isDropped;
    u8 m_isShown;
    u8 m_isLost;
    u8 pad_D[0x1F];
};
struct Unk_NutRow {
    u8 pad_0[0x1D];
    u8 m_lost;
    u8 unk_1E;
    u8 m_caught;
    u8 m_bonus;
    u8 m_fall;
    u8 m_wait;
    u8 pad_23[5];
};
struct Unk_NutPoint {
    s32 m_x;
    s32 m_y;
};
struct Unk_NutSpot {
    u32 unk_0;
    Unk_NutPoint m_at;
};
struct Unk_NutGame {
    u8 pad_0[0x4C];
    Unk_NutSpot* m_spot;
};
struct Unk_NutHand {
    u32 m_index;
    u8 pad_4[0x1C];
    u32 m_kind;
};
struct Unk_NutView {
    u32 unk_0;
    u8 m_layouts[8];
    void* m_layout;
    u8 pad_10[8];
    Unk_NutGame* m_game;
    u8 pad_1C[0x64];
    Unk_NutItem m_items[9];
    u8 pad_20C[0x10];
    u32 m_caught;
    u32 m_bonus;
    u32 m_lost;
    u8 m_last;
};
extern "C" {
void f_DllNuts_00000210(void* layouts, void* layout, u32 pane);
void f_DllNuts_000001E8(void* layouts, void* layout, u32 pane, u32 a, u32 b);
void f_DllNuts_000002D8(u32 sound, u32 a, s32 b, u32 c);
extern const Unk_NutRow data_DllNuts_0000D2B0[];
}
extern "C" void f_DllNuts_0000585C(Unk_NutView* me, u32 index, const Unk_NutHand* hand) {
    me->m_items[index].m_frames++;
    s32 x = me->m_game->m_spot->m_at.m_x;
    s32 y = me->m_game->m_spot->m_at.m_y;
    if (!(x > 0 && y > 0)) {
        f_DllNuts_00000210(me->m_layouts, me->m_layout, data_DllNuts_0000D2B0[index].m_wait);
        f_DllNuts_00000210(me->m_layouts, me->m_layout, data_DllNuts_0000D2B0[index].m_fall);
        me->m_items[index].m_state = 6;
        return;
    }
    if (me->m_items[index].m_isDropped == 1) {
        me->m_items[index].m_isDropped = 0;
        me->m_lost++;
        f_DllNuts_00000210(me->m_layouts, me->m_layout, data_DllNuts_0000D2B0[index].m_wait);
        f_DllNuts_00000210(me->m_layouts, me->m_layout, data_DllNuts_0000D2B0[index].m_fall);
        me->m_items[index].m_state = 5;
        f_DllNuts_000001E8(me->m_layouts, me->m_layout, data_DllNuts_0000D2B0[index].m_lost, 0, 1);
        f_DllNuts_000002D8(0x100016, 0, -1, 0);
        me->m_items[index].m_isLost = 1;
        return;
    }
    if (me->m_items[index].m_isShown == 1) {
        me->m_items[index].m_isShown = 0;
        f_DllNuts_00000210(me->m_layouts, me->m_layout, data_DllNuts_0000D2B0[index].m_fall);
        f_DllNuts_000001E8(me->m_layouts, me->m_layout, data_DllNuts_0000D2B0[index].m_wait, 0, 1);
    }
    if (me->m_items[index].m_kind != hand->m_kind) {
        return;
    }
    f_DllNuts_00000210(me->m_layouts, me->m_layout, data_DllNuts_0000D2B0[index].m_fall);
    f_DllNuts_00000210(me->m_layouts, me->m_layout, data_DllNuts_0000D2B0[index].m_wait);
    if (hand->m_index == index) {
        me->m_caught++;
        me->m_caught = me->m_caught > 9999 ? 9999 : me->m_caught;
        me->m_last = me->m_items[index].m_kind;
        if (me->m_items[index].m_isBonus == 1) {
            me->m_bonus++;
            me->m_items[index].m_state = 4;
            f_DllNuts_000001E8(me->m_layouts, me->m_layout, data_DllNuts_0000D2B0[index].m_bonus, 0, 1);
            f_DllNuts_000002D8(0x100013, 0, -1, 0);
        } else {
            me->m_items[index].m_state = 3;
            f_DllNuts_000001E8(me->m_layouts, me->m_layout, data_DllNuts_0000D2B0[index].m_caught, 0, 1);
            f_DllNuts_000002D8(0x100014, 0, -1, 0);
        }
    } else {
        me->m_lost++;
        me->m_items[index].m_state = 5;
        f_DllNuts_000001E8(me->m_layouts, me->m_layout, data_DllNuts_0000D2B0[index].m_lost, 0, 1);
        f_DllNuts_000002D8(0x100015, 0, -1, 0);
        me->m_items[index].m_isLost = 1;
    }
}
