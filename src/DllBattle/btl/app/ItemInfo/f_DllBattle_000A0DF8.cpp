// file: src/DllBattle/btl/app/ItemInfo/f_DllBattle_000A0DF8.cpp
#include "types.h"
struct Unk_ItemShown {
    u32 item;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};
struct Unk_ItemData {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void* v30();
};
extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
void* f_DllBattle_00000518(u32 layout, u32 pane);
void f_DllBattle_00001630(void* tools, u32 layout, u32 pane, u32 item, void* heap);
u32 f_DllBattle_00001DB0(void* data, u16 item, void* heap);
void f_DllBattle_00001DB8(void* text, u32 a1, u32 item, void* pane, u32 a4, u32 a5);
void f_DllBattle_00001DE0(void* tools, u32 layout, u32 pane, u32 item, void* heap);
}
class Unk_ItemInfo {
public:
    virtual ~Unk_ItemInfo();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5(u32 layout, u32 pane, u32 a3, u32 a4, u32 a5, u32 a6);
    void Show(const Unk_ItemShown* shown);
    u8 tools[0x8];
    void* heap;
    u8 unk_10[0x10];
    Unk_ItemData* data;
    u8 unk_24[0xA8];
    void* text;
    u8 unk_D0[4];
    Unk_ItemShown shown;
    u8 unk_E4[4];
    u32 layout;
};
static void Set(Unk_ItemInfo* me, const Unk_ItemShown* shown) {
    me->shown = *shown;
}
static void Show(Unk_ItemInfo* me, u32 item, void* heap) {
    if (me->data == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    u32 name = f_DllBattle_00001DB0(me->data->v30(), item, heap);
    f_DllBattle_00001630(me->tools, me->layout, 6, item, heap);
    f_DllBattle_00001DE0(me->tools, me->layout, 0xC, item, heap);
    me->vf5(me->layout, 0xA, name, 3, 1, 1);
    void* pane = f_DllBattle_00000518(me->layout, 0x23);
    f_DllBattle_00001DB8(me->text, 0, item, pane, 0, 0);
}
//! DllBattle:0x000A0DF8 f_DllBattle_000A0DF8
extern "C" void f_DllBattle_000A0DF8(Unk_ItemInfo* me, const Unk_ItemShown* shown) {
    Set(me, shown);
    Show(me, me->shown.item, me->heap);
}
