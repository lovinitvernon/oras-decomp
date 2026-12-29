// file: src/main/unsorted/f_DllUSSecretBase_0000A8B0__DllUSSecretBase_0x0000A8B0.cpp
// Type and field names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

struct Unk_TextTable {
    u32 unk_0;
    void* heap;
};
struct Unk_BaseView {
    u8 unk_0[0x5c];
    void* window;
    u8 unk_60[0x1c];
    u32 step;
    Unk_TextTable* texts;
    u8 unk_84[0x45];
    u8 uC9;
};
// A text buffer: made at one address, torn down at another.
class t_DllUSSecretBase_00000570 {
public:
    ~t_DllUSSecretBase_00000570();
    u32 unk_0[4];
};
class t_DllUSSecretBase_00000568 : public t_DllUSSecretBase_00000570 {
public:
    t_DllUSSecretBase_00000568(const wchar_t* text, void* heap);
};
extern "C" {
void f_DllUSSecretBase_0000728C(Unk_BaseView*, u32, u32, u32, u32, u32, u32, u32, u32);
void f_DllUSSecretBase_000003B8(Unk_BaseView*, u32, u32, const void*);
void f_DllUSSecretBase_00007214(Unk_BaseView*, u32, u32);
void f_DllUSSecretBase_000004F8(void*, u32, u32);
void f_DllUSSecretBase_00000500(void*, const void*);
void* f_DllUSSecretBase_000003A0(void*);
void f_DllUSSecretBase_000003D0(void*, u32, u32, u32);
}
//! DllUSSecretBase:0x0000A8B0 f_DllUSSecretBase_0000A8B0 set=fpreg
template <u32 button>
static void SetButton(Unk_BaseView* me, const s32& on) {
    f_DllUSSecretBase_000003D0(f_DllUSSecretBase_000003A0(me), 0, button, on);
}
static void SetPair(Unk_BaseView* me, const s32& on) {
    SetButton<0x44>(me, on);
    SetButton<0xAB>(me, on);
}
extern "C" void f_DllUSSecretBase_0000A8B0(Unk_BaseView* me, u32 kind, const void* text, u32 inPane, u8 mode) {
    me->step = 3;
    f_DllUSSecretBase_0000728C(me, kind, 0, 0, 0, 0, 0, 0, 0);
    if (inPane != 0) {
        f_DllUSSecretBase_000003B8(me, 0, 0x5A, text);
        f_DllUSSecretBase_00007214(me, 1, 0);
        t_DllUSSecretBase_00000568 empty(L"", me->texts->heap);
        f_DllUSSecretBase_000004F8(me->window, 1, 0);
        f_DllUSSecretBase_00000500(me->window, &empty);
    } else {
        f_DllUSSecretBase_000004F8(me->window, 1, 0);
        f_DllUSSecretBase_00000500(me->window, text);
        f_DllUSSecretBase_00007214(me, 1, 1);
    }
    me->uC9 = mode;
    SetButton<0x88>(me, 0);
    SetButton<0x6B>(me, 1);
    SetButton<0x86>(me, 0);
    SetButton<0x83>(me, 0);
    SetPair(me, 1);
    SetButton<0x5C>(me, 0);
    SetButton<0x73>(me, 0);
    SetButton<0xB0>(me, 0);
}
