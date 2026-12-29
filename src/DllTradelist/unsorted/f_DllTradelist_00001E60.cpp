// file: src/main/unsorted/f_DllTradelist_00001E60__DllTradelist_0x00001E60.cpp
#include "types.h"
// Closing the list of a trade step by step. All names are guesses.
class Unk_PartB {  // deleted through its first slots
public:
    virtual ~Unk_PartB();
};
struct Unk_Check {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual ~Unk_Check();
    void* unk_4;
};
extern "C" void f_DllTradelist_00000328(void* a0, void* a1);
struct Unk_Graphics {
    u8 unk_0[0x38];
    void* unk_38;
};
struct Unk_Picture {
    Unk_Graphics* unk_0;
    u8 unk_4[0x3A8];
    void* unk_3AC;
    void Close() { f_DllTradelist_00000328(unk_0->unk_38, unk_3AC); }
};
struct Unk_ListView {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~Unk_ListView();
    u8 unk_4[0x12C];
    void* unk_130;
    u8 unk_134;
    u8 unk_135[0xA1F];
    void* unk_B54;
    u8 unk_B58[4];
    u8 unk_B5C;
    u8 unk_B5D[0xF];
    Unk_Picture unk_B6C;
    u8 unk_F1C[0x1C8];
    void* unk_10E4[2];
    u8 unk_10EC[0x1E0];
    bool unk_12CC;
    void SetFading(u8 on) { unk_12CC = on; }
};
struct Unk_Lists {
    u8 unk_0[0xC];
    u32 unk_C;
    u8 unk_10[0x2720];
    Unk_ListView* view;
    Unk_PartB* unk_2734;
    u8 unk_2738[0x52C];
    Unk_Check* unk_2C64;
    Unk_PartB* unk_2C68;
    void* unk_2C6C;
    u8 unk_2C70[8];
    u32 step;
};
extern "C" {
u32 f_DllTradelist_000002E8(void* a0);
u32 f_DllTradelist_000002F0(void* a0);
u32 f_DllTradelist_000002F8(void* a0);
u32 f_DllTradelist_00000300(void* a0);
u32 f_DllTradelist_00000308(void* a0);
void f_DllTradelist_00000310(void* a0);
void f_DllTradelist_00000318(void* a0);
void f_DllTradelist_00000320(void* a0, void* a1);
void f_DllTradelist_00000328(void* a0, void* a1);
void f_DllTradelist_00000188(void* a0);
void f_DllTradelist_00000330(void* a0);
}
//! DllTradelist:0x00001E60 f_DllTradelist_00001E60 set=fpreg
template <typename T>
static void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
static bool IsReady(Unk_ListView* view) {
    if (!f_DllTradelist_000002E8(view->unk_B54)) {
        return false;
    }
    for (s32 i = 0; i < 2; i++) {
        if (view->unk_10E4[i] != 0 && !f_DllTradelist_000002F0(view->unk_10E4[i])) {
            return false;
        }
    }
    if (view->unk_134 == 1 && !f_DllTradelist_000002F8(view->unk_130)) {
        return false;
    }
    return true;
}
static bool IsStill(Unk_ListView* view) {
    if (view->unk_130 != 0 && !f_DllTradelist_00000300(view->unk_130)) {
        return false;
    }
    view->unk_134 = 0;
    return true;
}
static void Hand(Unk_Picture* picture, Unk_Graphics* graphics) {
    f_DllTradelist_00000328(graphics->unk_38, picture->unk_3AC);
}
static void Close(Unk_Picture* picture) {
    Hand(picture, picture->unk_0);
}
static bool IsFading(Unk_ListView* view) {
    return view->unk_12CC != 0;
}
static void FadePane(Unk_ListView* view, u32 i) {
    if (view->unk_10E4[i] != 0) {
        f_DllTradelist_00000320(view->unk_10E4[i], view->unk_B6C.unk_0->unk_38);
    }
}
static void FadePanes(Unk_ListView* view) {
    FadePane(view, 0);
    FadePane(view, 1);
    Close(&view->unk_B6C);
}
static void Fade(Unk_ListView* view) {
    FadePanes(view);
    view->unk_12CC = 1;
}
static void Hide(Unk_Lists* me, Unk_ListView* view) {
    if (view->unk_B5C != 0) {
        view->unk_B5C = 0;
    } else if (IsFading(view)) {
        me->step++;
    } else {
        Fade(view);
    }
}
static void EndCheck(Unk_Lists* me) {
    Unk_Check* check = me->unk_2C64;
    if (check != 0) {
        if (f_DllTradelist_00000308(check->unk_4)) {
            f_DllTradelist_00000310(check->unk_4);
            return;
        }
        f_DllTradelist_00000318(check->unk_4);
        SafeDelete(me->unk_2C64);
    }
    Hide(me, me->view);
}
extern "C" u32 f_DllTradelist_00001E60(Unk_Lists* me) {
    switch (me->step) {
        case 0:
            if (IsReady(me->view) && IsStill(me->view)) {
                EndCheck(me);
            }
            break;
        case 1:
            me->step = 2;
            break;
        case 2:
            if (me->unk_2C6C != 0) {
                f_DllTradelist_00000188(me->unk_2C6C);
                me->unk_2C6C = 0;
            }
            SafeDelete(me->unk_2C68);
            SafeDelete(me->view);
            if (me->unk_2734 != 0) {
                delete me->unk_2734;
            }
            me->unk_2734 = 0;
            f_DllTradelist_00000330(me->unk_2738);
            me->step++;
        default:
            return me->unk_C;
    }
    return 2;
}
