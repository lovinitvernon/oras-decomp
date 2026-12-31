// file: src/main/unsorted/f_DllPssCharaMenu_00002A74__DllPssCharaMenu_0x00002A74.cpp
#include "types.h"
// The structs and every name here are guesses: only the offsets, the values and the calls are the game's.
//! DllPssCharaMenu:0x00002A74 f_DllPssCharaMenu_00002A74 set=fpreg
struct Unk_CharaColor {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};
struct Unk_CharaMenu {
    u8 pad_0[0x5C];
    void* message;
    u8 pad_60[0x18];
    void* unk_78;
    void* unk_7C;
    void* unk_80;
    u8 pad_84[8];
    void* net;
    u8 pad_90[0x20];
    u32 count;
    u8 step;
    u8 pad_B5[8];
    u8 isRed;
    u8 pad_BE[0x1E];
    Unk_CharaColor color;
};
extern "C" {
const void* f_DllPssCharaMenu_00000528(void* net);
void f_DllPssCharaMenu_00000530(void* out, const void* from);
u32 f_DllPssCharaMenu_00000538(void* net);
u32 f_DllPssCharaMenu_00000248(void* net);
u32 f_DllPssCharaMenu_00000250(void* net);
void f_DllPssCharaMenu_00000540(void* a, u8 count, u32 b, u32 c, void* text);
void* f_DllPssCharaMenu_00000200(void* message);
void f_DllPssCharaMenu_00000548(void* a, void* b, void* c);
bool f_DllPssCharaMenu_00000550(void* net);
void f_DllPssCharaMenu_00002350(Unk_CharaMenu* me, void* a, u32 b, u32 c);
bool f_DllPssCharaMenu_00000310(void* net);
bool f_DllPssCharaMenu_00000210(void* net);
bool f_DllPssCharaMenu_00000558(void* net);
void* f_DllPssCharaMenu_00000560(void* message);
void f_DllPssCharaMenu_00000568(void* a, u32 id, void* text);
}
static void SetColor(Unk_CharaMenu* me, f32 r, f32 g, f32 b, f32 a) {
    me->color.r = r;
    me->color.g = g;
    me->color.b = b;
    me->color.a = a;
}
static void ShowText(Unk_CharaMenu* me, u32 id) {
    f_DllPssCharaMenu_00000568(f_DllPssCharaMenu_00000560(me->message), id, me->unk_80);
    f_DllPssCharaMenu_00000548(f_DllPssCharaMenu_00000200(me->message), me->unk_7C, me->unk_80);
}
static void ShowResult(Unk_CharaMenu* me, u32 both, u32 one, u32 none) {
    SetColor(me, 1.0f, 1.0f, 1.0f, 1.0f);
    f_DllPssCharaMenu_00002350(me, me->unk_78, f_DllPssCharaMenu_00000250(me->net), f_DllPssCharaMenu_00000248(me->net));
    if (f_DllPssCharaMenu_00000310(me->net)) {
        ShowText(me, both);
    } else if (f_DllPssCharaMenu_00000210(me->net)) {
        ShowText(me, one);
    } else {
        ShowText(me, none);
    }
}
extern "C" void f_DllPssCharaMenu_00002A74(Unk_CharaMenu* me, u32, void* words) {
    if (me->net == 0) {
        return;
    }
    while (true) {
        if (me->step == 0) {
            if (me->isRed) {
                SetColor(me, 0.29411766f, 0.0f, 0.0f, 1.0f);
            } else {
                SetColor(me, 1.0f, 1.0f, 1.0f, 1.0f);
            }
            f_DllPssCharaMenu_00000530(me->unk_7C, f_DllPssCharaMenu_00000528(me->net));
            me->step = 1;
            return;
        } else if (me->step == 1) {
            me->step = 2;
            me->count = f_DllPssCharaMenu_00000538(me->net);
            if (me->count != 0) {
                SetColor(me, 1.0f, 1.0f, 1.0f, 1.0f);
                f_DllPssCharaMenu_00000540(words, me->count, f_DllPssCharaMenu_00000250(me->net), f_DllPssCharaMenu_00000248(me->net), me->unk_80);
                f_DllPssCharaMenu_00000548(f_DllPssCharaMenu_00000200(me->message), me->unk_7C, me->unk_80);
                return;
            }
        }
        if (me->step == 2) {
            me->step = 3;
            if (f_DllPssCharaMenu_00000550(me->net)) {
                ShowResult(me, 0x12B, 0x12C, 0x12D);
                return;
            }
        }
        if (me->step == 3) {
            me->step = 0;
            if (f_DllPssCharaMenu_00000558(me->net)) {
                ShowResult(me, 0x12E, 0x12F, 0x130);
                return;
            }
        }
    }
}
