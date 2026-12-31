// file: src/main/unsorted/f_DllUSSecretBase_000094A8__DllUSSecretBase_0x000094A8.cpp
#include "types.h"
#include "Unk_Vector3.h"
// Names of structs, members and helpers are guesses, except the class names of the game.
//! DllUSSecretBase:0x000094A8 f_DllUSSecretBase_000094A8
struct Unk_Rect { ~Unk_Rect() {} f32 left; f32 top; f32 right; f32 bottom; };
struct Unk_Ids { u32 ids[3]; };
struct Unk_ListParam {
    void* heap;
    void* layout;
    u8 pad_8[0x18];
    f32 top;
    f32 width;
    f32 height;
    u8 pad_2C[0x18];
    void* listener;
    u8 pad_48[4];
    void* unk_4C;
    void* unk_50;
};
struct Unk_Holder { u32 unk_0; void* heap; };
struct Unk_BasePage {
    u8 pad_0[0x74];
    u32 listener;
    u8 pad_78[4];
    u32 state;
    Unk_Holder* holder;
    u8 pad_84[0xC];
    void* unk_90;
    u8 pad_94[8];
    class t_DllUSSecretBase_000004E8* list;
};
struct t_DllUSSecretBase_00010F1C {
    t_DllUSSecretBase_00010F1C();
    ~t_DllUSSecretBase_00010F1C() {}
    f32 x;
    f32 y;
    f32 z;
};
extern "C" {
extern const Unk_Ids data_DllUSSecretBase_00011450;
extern const Unk_ListParam data_DllUSSecretBase_0001145C;
void* f_DllUSSecretBase_000003A0(Unk_BasePage*);
t_DllUSSecretBase_00010F1C f_DllUSSecretBase_000004C0(void*, u32, u32);
Unk_Rect f_DllUSSecretBase_000004C8(void*, u32, u32);
void f_DllUSSecretBase_00000480(void*, u32, u32, const void*);
void* f_DllUSSecretBase_000004D8(Unk_BasePage*, u32);
void* f_DllUSSecretBase_000003E8();
void* f_DllUSSecretBase_000004E0(void*);
void* f_DllUSSecretBase_000001C8(u32, void*);
void f_DllUSSecretBase_000004F0(class t_DllUSSecretBase_000004E8*, u8);
void f_DllUSSecretBase_00000478(void*, s32*, s32*);
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllUSSecretBase_000001C8(size, heap); }
class t_DllUSSecretBase_000004E8 { public: t_DllUSSecretBase_000004E8(const Unk_ListParam* param, u32 a); u8 pad_0[0xE0]; };
static s32 GetTop(void* list) {
    s32 row;
    s32 top;
    f_DllUSSecretBase_00000478(list, &row, &top);
    return row;
}
static void PlaceMark(Unk_BasePage* me) {
    Unk_Vector3 place(140.0f, static_cast<f32>(-30 - GetTop(me->list) * 20), 0.0f);
    f_DllUSSecretBase_00000480(f_DllUSSecretBase_000003A0(me), 0, 0xAA, &place);
}
extern "C" void f_DllUSSecretBase_000094A8(Unk_BasePage* me) {
    if (me->state == 4) {
    t_DllUSSecretBase_00010F1C first = f_DllUSSecretBase_000004C0(f_DllUSSecretBase_000003A0(me), 0, 0x6F);
    t_DllUSSecretBase_00010F1C second = f_DllUSSecretBase_000004C0(f_DllUSSecretBase_000003A0(me), 0, 0x71);
    Unk_Rect rect = f_DllUSSecretBase_000004C8(f_DllUSSecretBase_000003A0(me), 0, 0x6F);
    t_DllUSSecretBase_00010F1C parent = f_DllUSSecretBase_000004C0(f_DllUSSecretBase_000003A0(me), 0, 0x73);
    Unk_Vector3 zero = Unk_Vector3(0.0f, 0.0f, 0.0f);
    Unk_Ids panes = data_DllUSSecretBase_00011450;
    t_DllUSSecretBase_00010F1C places[3];
    for (u32 i = 0; i < 3; i++) {
        places[i] = f_DllUSSecretBase_000004C0(f_DllUSSecretBase_000003A0(me), 0, panes.ids[i]);
    }
    f_DllUSSecretBase_00000480(f_DllUSSecretBase_000003A0(me), 0, 0x73, &zero);
    for (u32 i = 0; i < 3; i++) {
        f_DllUSSecretBase_00000480(f_DllUSSecretBase_000003A0(me), 0, panes.ids[i], &places[i]);
    }
    Unk_ListParam param = data_DllUSSecretBase_0001145C;
    param.heap = me->holder->heap;
    param.layout = f_DllUSSecretBase_000004D8(me, 0);
    param.top = first.y;
    param.width = rect.right - rect.left;
    param.height = first.y - second.y;
    param.listener = &me->listener;
    param.unk_4C = f_DllUSSecretBase_000004E0(f_DllUSSecretBase_000003E8());
    param.unk_50 = me->unk_90;
    me->list = new (me->holder->heap) t_DllUSSecretBase_000004E8(&param, 1);
    f_DllUSSecretBase_000004F0(me->list, 0);
    }
    if (me->list != 0) {
        PlaceMark(me);
    }
}
