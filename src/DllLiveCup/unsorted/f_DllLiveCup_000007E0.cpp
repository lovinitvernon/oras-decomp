// file: src/main/unsorted/f_DllLiveCup_000007E0__DllLiveCup_0x000007E0.cpp
#include "types.h"
// The step function of a live cup scene that asks for a choice. All names but the addresses are guesses.
struct Unk_CupButtons {
    u8 pad_0[0x39];
    u8 m_pressed;
};
class Unk_CupView {
public:
    virtual ~Unk_CupView();
    u8 pad_4[0x14];
    Unk_CupButtons* m_buttons;
};
class Unk_CupParent {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10();
    virtual ~Unk_CupParent();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual bool IsClosed();
};
struct Unk_CupPair {
    void* m_first;
    void* m_second;
};
struct Unk_CupHeaps {
    Unk_CupPair m_heaps;
    u8 pad_8[0x10];
    void* m_card;
};
struct Unk_CupReply {
    u8 pad_0[0x20];
    Unk_CupHeaps m_set;
};
struct Unk_CupSystem { u8 pad_0[0x14]; void* m_game; };
struct Unk_CupParam {
    Unk_CupSystem* m_system;
    u8 pad_4[4];
    u8 unk_8;
    u8 pad_9[0xB];
    u8 m_result;
    u8 pad_15[0x13];
    void* m_source;
};
struct Unk_CupCard { u32 unk_0[15]; };
struct Unk_CupScene {
    u32 unk_0;
    Unk_CupView* m_view;
    Unk_CupParent* m_parent;
    u32 unk_C;
    u32 unk_10[6];
    Unk_CupParam* m_param;
    u8 m_step;
    bool m_isChosen;
    u8 pad_2E[2];
    Unk_CupCard m_card;
    void* m_sound;
};
extern "C" {
void f_DllLiveCup_00000B2C(Unk_CupScene* me);
void f_DllLiveCup_00000190(void* source, Unk_CupCard* card);
void f_DllLiveCup_00000198(u32 screens, u32 time);
u32 f_DllLiveCup_000001A0();
u32 f_DllLiveCup_00001998(Unk_CupView* view);
void f_DllLiveCup_000001A8(u32, u32, u32);
void f_DllLiveCup_000001B0(u32 a, u32 b, u32 c, u32 d);
void f_DllLiveCup_000001B8(Unk_CupParent* parent, u32 on);
void f_DllLiveCup_000001C0(void* object);
void f_DllLiveCup_000001C8(void* source, Unk_CupCard* card, u32 a);
void f_DllLiveCup_000001D0(void* sound, u32 a);
void f_DllLiveCup_000001D8(Unk_CupCard* card);
Unk_CupReply* f_DllLiveCup_000001E0(void* game);
void* f_DllLiveCup_000001E8(u32 id);
void f_DllLiveCup_000001F0(s32 id);
}
//! DllLiveCup:0x000007E0 f_DllLiveCup_000007E0
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
static u32 GetPressed(Unk_CupView* view) {
    if (view->m_buttons == 0) {
        f_DllLiveCup_000001A8(0, 0, 0);
    }
    return view->m_buttons->m_pressed;
}
static void SetStep(Unk_CupScene* me, u8 step) {
    me->m_step = step;
}
static void Wait(Unk_CupScene* me, u8 next) {
    if (f_DllLiveCup_000001A0()) {
        SetStep(me, next);
    }
}
static void Choose(Unk_CupScene* me, u8 result) {
    me->m_param->m_result = result;
    me->m_isChosen = true;
    f_DllLiveCup_000001B8(me->m_parent, 0);
}
static void Release(Unk_CupScene* me) {
    SafeDelete(me->m_parent);
    SafeDelete(me->m_view);
    f_DllLiveCup_000001C0(me->unk_10);
}
static bool Leave(Unk_CupScene* me) {
    if (f_DllLiveCup_000001A0() && me->m_parent->IsClosed()) {
        Release(me);
        return true;
    }
    return false;
}
extern "C" u32 f_DllLiveCup_000007E0(Unk_CupScene* me) {
    switch (me->m_step) {
    case 0:
        me->m_isChosen = false;
        f_DllLiveCup_00000B2C(me);
        f_DllLiveCup_00000190(me->m_param->m_source, &me->m_card);
        f_DllLiveCup_00000198(2, 8);
        SetStep(me, 1);
        break;
    case 1:
        Wait(me, 2);
        break;
    case 2:
        if (f_DllLiveCup_00001998(me->m_view)) {
            switch (GetPressed(me->m_view)) {
            case 0x12:
                Choose(me, 0);
                break;
            case 0x10:
                Choose(me, 1);
                break;
            case 0x13:
                Choose(me, 2);
                break;
            case 0x11:
                f_DllLiveCup_000001B0(2, 0, 8, 0);
                SetStep(me, 6);
                break;
            default:
                f_DllLiveCup_000001A8(0, 0, 0);
                break;
            }
        }
        if (me->m_isChosen) {
            f_DllLiveCup_000001B0(2, 0, 8, 0);
            SetStep(me, 3);
        }
        break;
    case 3:
        Wait(me, 4);
        break;
    case 4:
        if (!me->m_parent->IsClosed()) {
            break;
        }
        Release(me);
        SetStep(me, 5);
    case 5:
        return 0;
    case 6:
        if (Leave(me)) {
        SetStep(me, 7);
        f_DllLiveCup_000001C8(me->m_param->m_source, &me->m_card, 0);
        f_DllLiveCup_000001D0(me->m_sound, 10);
        }
        break;
    case 7:
        f_DllLiveCup_000001D8(&me->m_card);
        {
        Unk_CupReply* reply = f_DllLiveCup_000001E0(me->m_param->m_system->m_game);
        Unk_CupPair heaps;
        heaps.m_first = f_DllLiveCup_000001E8(0x16);
        heaps.m_second = f_DllLiveCup_000001E8(0x17);
        reply->m_set.m_heaps = heaps;
        reply->m_set.m_card = &me->m_card;
        }
        SetStep(me, 8);
        break;
    case 8:
        f_DllLiveCup_000001F0(-1);
        me->m_param->unk_8 = 0;
        me->m_step = 0;
        break;
    }
    return 1;
}
