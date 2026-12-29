// file: src/main/unsorted/f_DllUSSecretBase_000098B0__DllUSSecretBase_0x000098B0.cpp
#include "types.h"
// Two pages of the secret base's screen: what they show when they open. All names are guesses.
#include "Unk_Vector3.h"
struct Unk_Texts { u32 title; u32 body; };
struct Unk_BasePage {
    u8 pad_0[0x5C];
    void* unk_5C;
    u8 pad_60[0x1C];
    u32 state;
    u8 pad_80[0x1C];
    void* list;
};
extern "C" {
void f_DllUSSecretBase_0000728C(Unk_BasePage*, void*, u32, u32, u32, u32, u32, u32, u32);
void f_DllUSSecretBase_000004F8(void*, u32, u32);
void f_DllUSSecretBase_00000500(void*, u32);
void f_DllUSSecretBase_000003B8(Unk_BasePage*, u32, u32, u32);
void f_DllUSSecretBase_00000470(void*, u32, f32);
void f_DllUSSecretBase_00000478(void*, s32*, s32*);
void* f_DllUSSecretBase_000003A0(Unk_BasePage*);
void f_DllUSSecretBase_00000480(void*, u32, u32, const Unk_Vector3*);
void f_DllUSSecretBase_000003D0(void*, u32, u32, u32);
void f_DllUSSecretBase_00007214(Unk_BasePage*, u32, u32);
}

//! DllUSSecretBase:0x000098B0 f_DllUSSecretBase_000098B0 set=fpreg
template <u32 pane>
static void Show(Unk_BasePage* me, const bool& on)
{
    f_DllUSSecretBase_000003D0(f_DllUSSecretBase_000003A0(me), 0, pane, on);
}
static void PutMark(Unk_BasePage* me, s32 y)
{
    Unk_Vector3 place(140.0f, static_cast<f32>(y), 0.0f);
    f_DllUSSecretBase_00000480(f_DllUSSecretBase_000003A0(me), 0, 0xAA, &place);
}
static void PlaceMark(Unk_BasePage* me)
{
    s32 row;
    s32 top;
    f_DllUSSecretBase_00000478(me->list, &row, &top);
    PutMark(me, -30 - row * 20);
}
extern "C" void f_DllUSSecretBase_000098B0(Unk_BasePage* me, void* owner, u32 count, const Unk_Texts* texts, u32 at)
{
    me->state = 4;
    f_DllUSSecretBase_0000728C(me, owner, 0, 0, 0, 0, 0, 0, 1);
    f_DllUSSecretBase_000004F8(me->unk_5C, 0, 0);
    f_DllUSSecretBase_00000500(me->unk_5C, count);
    f_DllUSSecretBase_000003B8(me, 0, 0x6F, texts->title);
    f_DllUSSecretBase_000003B8(me, 0, 0x71, texts->body);
    f_DllUSSecretBase_00000470(me->list, at, 0.0f);
    PlaceMark(me);
    Show<0x88>(me, false);
    Show<0x6b>(me, true);
    Show<0x86>(me, false);
    Show<0x83>(me, false);
    Show<0x44>(me, false);
    Show<0xab>(me, false);
    f_DllUSSecretBase_00007214(me, 1, 1);
    Show<0x5c>(me, false);
    Show<0x73>(me, false);
    Show<0xb0>(me, false);
}
