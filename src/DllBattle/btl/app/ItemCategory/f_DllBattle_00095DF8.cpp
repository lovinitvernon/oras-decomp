// file: src/DllBattle/btl/app/ItemCategory/f_DllBattle_00095DF8.cpp
#include "DllBattle/Menus.h"
struct Unk_IcIn {
    u8 unk_0;
    s8 unk_1;
};
struct Unk_IcGame {
    u8 unk_0[0x1c];
    struct {
        u8 unk_0[0x180];
        void* items;
    }* data;
};
struct Unk_IcMenu : Unk_Menu {
    Unk_IcIn in;
    u8 unk_D6[2];
    void* layout_D8;
    u8 unk_DC[4];
    void* buttons_E0;
};
extern "C" {
Unk_IcGame* f_DllBattle_00000190();
void* f_DllBattle_00000518(void* layout, u32 pane);
u32 f_DllBattle_00001DA8(void* items);
bool f_DllBattle_00001DB0(void* bag, u16 item, void* heap);
struct Unk_IcPos {
    u32 x;
    u32 y;
};
void f_DllBattle_00001DB8(void* icons, u32, u32 item, void* pane, Unk_IcPos pos);
}
static void Show(Unk_IcMenu* me) {
    bool none = me->client->v3C();
    Unk_IcPos pos = {0, 0};
    u32 item;
    if (none) {
        item = pos.x;
    } else {
        item = f_DllBattle_00001DA8(f_DllBattle_00000190()->data->items);
    }
    void* bag = me->Client()->v30();
    if (item != 0 && f_DllBattle_00001DB0(bag, item, me->heap)) {
        f_DllBattle_000015F0(me->buttons_E0, 4, 1);
        f_DllBattle_00001DB8(me->unk_CC, 0, item, f_DllBattle_00000518(me->layout_D8, 0x2A), pos);
        f_DllBattle_000015F8(me->texts, me->layout_D8, 0x2A);
    } else {
        f_DllBattle_00001600(me->buttons_E0, 4, 1);
        f_DllBattle_000015E8(me->texts, me->layout_D8, 0x2A);
    }
}
//! DllBattle:0x00095DF8 f_DllBattle_00095DF8
extern "C" void f_DllBattle_00095DF8(Unk_IcMenu* me, const Unk_IcIn* in) {
    me->in = *in;
    Show(me);
}
