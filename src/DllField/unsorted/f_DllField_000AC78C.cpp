// file: src/main/unsorted/f_DllField_000AC78C__DllField_0x000AC78C.cpp
#include "types.h"
// Shows on an item card where the item can be had. All names are guesses.
struct Unk_Shops;
struct Unk_Trades { u8 pad_0[0x20400]; };
struct Unk_Save { u8 pad_0[0x19DDC]; u32 bases; u8 pad_19DE0[0x6620]; u32 trades; };
struct Unk_Data { Unk_Save* save; u8 pad_4[0x18C]; Unk_Shops* shops; };
struct Unk_Game { u8 pad_0[0x1C]; Unk_Data* data; };
struct Unk_Root { u8 pad_0[0x60]; Unk_Game* game; };
struct Unk_Titles { u8 pad_0[0xA0]; void* top; };
struct Unk_Place { u16 unk_0; u16 kind; };
struct Unk_Goods { u8 pad_0[0x10]; u16 item; };
struct Unk_Base { u8 kind; u8 pad_1[5]; u16 item; u8 pad_8[4]; u8 state; u8 pad_D[3]; };
struct Unk_ItemCard { u8 pad_0[0xC]; Unk_Root* root; Unk_Titles* titles; u8 pad_14[0x10]; void* buttons; u8 pad_28[4]; Unk_Place place; };
extern "C" {
s32 f_DllField_00003E80(Unk_Shops*);
u16 f_DllField_00003E88(Unk_Shops*, u16);
u32 f_DllField_000035A0(Unk_Shops* p, u16 a1);
bool f_DllField_00003E90(Unk_Shops*, u32);
u32 f_DllField_00003E98(Unk_Shops*, u16);
s32 f_DllField_00003450(Unk_Shops* a0, u16 a1);
void f_DllField_00003A00(void* a0, u32 a1, u32 a2);
void f_DllField_000008A0(void* a0, u32 a1, u32 a2);
void f_DllField_0007412C(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00074630(void* a0, u32 a1, u32 a2, u32 a3);
f32 f_DllField_00003C68(void* a0, u32 a1);
void f_DllField_00001318(void* a0, u32 a1, f32 a2);
u32 f_DllField_00003EA0(Unk_Data*);
u32 f_DllField_00002850();
u32 f_DllField_00003EA8(void*, u16, Unk_Place*, u32);
const Unk_Goods* f_DllField_000034F8(u16 a0);
bool f_DllField_00088F00(u16, Unk_Base*);
bool f_DllField_000019F0(void* a0, u16 a1, const Unk_Base* a2);
}
//! DllField:0x000AC78C f_DllField_000AC78C set=fpreg
static bool IsInShop(Unk_Shops* shops, u32 item) {
    for (s32 i = 0; i < f_DllField_00003E80(shops); i++) {
        u32 at = f_DllField_000035A0(shops, f_DllField_00003E88(shops, i));
        if (f_DllField_00003E90(shops, at) && f_DllField_00003E98(shops, at) == item && f_DllField_00003450(shops, at) != 0) {
            return true;
        }
    }
    return false;
}
static bool IsInTrade(Unk_Data* data, Unk_Place* place, u32 item) {
    void* trades = &data->save->trades;
    u32 own = f_DllField_00003EA0(data);
    for (u32 i = 0; i < f_DllField_00002850(); i++) {
        if (i != own && f_DllField_00003EA8(trades, i, place, 0) == 1 && f_DllField_000034F8(place->kind)->item == item) {
            return true;
        }
    }
    return false;
}
static bool IsInBase(void* bases, u32 item) {
    for (s32 i = 0; i < 90; i++) {
        Unk_Base base;
        if (f_DllField_00088F00(i, &base) && base.item == item && f_DllField_000019F0(bases, i, &base) && base.kind == 5 && base.state != 1) {
            return true;
        }
    }
    return false;
}
static void Enable(Unk_ItemCard* me, u32 button, bool on) {
    if (on) {
        f_DllField_00003A00(me->buttons, button, 0);
    } else {
        f_DllField_000008A0(me->buttons, button, 0);
    }
}
static void Rewind(Unk_Titles* titles, u32 anime) {
    f_DllField_00001318(titles->top, anime, f_DllField_00003C68(titles->top, anime) - 2.0f);
}
static void ShowShop(Unk_ItemCard* me, u32 item) {
    bool on = IsInShop(me->root->game->data->shops, item);
    Enable(me, 0, on);
    f_DllField_0007412C(me->titles, 1, 0xC, on);
    if (on) {
        f_DllField_00074630(me->titles, 1, 9, 1);
        Rewind(me->titles, 9);
    }
}
static void ShowTrade(Unk_ItemCard* me, u32 item) {
    bool on = IsInTrade(me->root->game->data, &me->place, item);
    Enable(me, 1, on);
    f_DllField_0007412C(me->titles, 1, 0xD, on);
    if (on) {
        f_DllField_00074630(me->titles, 1, 10, 1);
        Rewind(me->titles, 10);
    }
}
static void ShowBase(Unk_ItemCard* me, u32 item) {
    bool on = IsInBase(&me->root->game->data->save->bases, item);
    Enable(me, 2, on);
    f_DllField_0007412C(me->titles, 1, 0xE, on);
    if (on) {
        f_DllField_00074630(me->titles, 1, 11, 1);
        Rewind(me->titles, 11);
    }
}
extern "C" void f_DllField_000AC78C(Unk_ItemCard* me, u32 item) {
    ShowShop(me, item);
    ShowTrade(me, item);
    ShowBase(me, item);
}
