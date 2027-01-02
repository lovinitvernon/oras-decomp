// file: src/main/unsorted/f_DllPorocCase_0000887C__DllPorocCase_0x0000887C.cpp
#include "types.h"
// The step of a screen of the Pokeblock case with two dialogs. All names are guesses; only the offsets come from the game.
//! DllPorocCase:0x0000887C f_DllPorocCase_0000887C set=fpreg
class Unk_Dialog {
public:
    virtual void vf0();
    virtual void Destroy();
};
struct Unk_CaseFrame {
    u8 unk_0[0xbc];
    void* effect;
};
struct Unk_CaseBase {
    u8 unk_0[0x10];
    void* drawn;
};
struct Unk_CaseScreen {
    u8 unk_0[0x8c];
    Unk_CaseBase* base;
    void* view;
    Unk_CaseFrame* frame;
    u8 unk_98[0x2c];
    void* list;
    u8 unk_C8[8];
    void* buttons;
    Unk_Dialog* dialog;
    Unk_Dialog* window;
    s8 step;
    u8 next;
    u8 unk_DE[0xe];
    void* member;
    u32 at;
};
extern "C" {
void* f_DllPorocCase_0000043C();
void* f_DllPorocCase_0000050C(void*);
void* f_DllPorocCase_000008C4(void*, u32);
void* f_DllPorocCase_0000084C(void*, u32);
u32 f_DllPorocCase_00008EE8(Unk_CaseScreen*);
void f_DllPorocCase_000008F4(Unk_CaseScreen*);
u32 f_DllPorocCase_00000654(void*);
bool f_DllPorocCase_00000854(void*);
bool f_DllPorocCase_00000874(void*, u32, u32);
void f_DllPorocCase_0000087C(void*, u32);
void f_DllPorocCase_0000062C(Unk_CaseFrame*, u8);
void f_DllPorocCase_00009208(void*, u32);
u32 f_DllPorocCase_0000091C(void*);
void f_DllPorocCase_000006B4(void*, u32, u32);
void f_DllPorocCase_000009CC(void*);
void f_DllPorocCase_000009D4(void*);
bool f_DllPorocCase_000009DC(void*);
u32 f_DllPorocCase_000009E4(void*);
bool f_DllPorocCase_0000092C(void*);
u32 f_DllPorocCase_00000934(void*);
u32 f_DllPorocCase_0000093C(void*);
void f_DllPorocCase_000036EC(Unk_CaseScreen*);
void* f_DllPorocCase_00000544(void*, u32);
bool f_DllPorocCase_0000054C(void*, u32);
void f_DllPorocCase_00000224(Unk_CaseScreen*, u32, u32, u32);
void f_DllPorocCase_00000944(void*);
void f_DllPorocCase_0000094C(void*);
}
static void Light(Unk_CaseFrame* frame, u32 on) {
    f_DllPorocCase_0000062C(frame, on);
    if (frame->effect != 0) {
        f_DllPorocCase_00009208(frame->effect, on);
    }
}
static void Show(Unk_CaseScreen* me, const u32& on) {
    Light(me->frame, on);
}
static void Release(Unk_Dialog*& owned) {
    if (owned != 0) {
        owned->Destroy();
        owned = 0;
    }
}
static void CloseDialog(Unk_CaseScreen* me) {
    Release(me->window);
    Release(me->dialog);
}
static bool IsDialogDone(Unk_CaseScreen* me) {
    f_DllPorocCase_000009CC(me->dialog);
    f_DllPorocCase_000009D4(me->dialog);
    return f_DllPorocCase_000009DC(me->dialog);
}
static bool IsEgg(Unk_CaseScreen* me) {
    return f_DllPorocCase_0000054C(f_DllPorocCase_00000544(me->member, me->at), 2);
}
static void Confirm(Unk_CaseScreen* me) {
    u32 state = f_DllPorocCase_00000654(me->buttons);
    f_DllPorocCase_00008EE8(me);
    if (state != 3) {
        return;
    }
    switch (f_DllPorocCase_0000091C(me->buttons)) {
    case 0:
    case 1:
        me->next = 8;
        break;
    default:
        break;
    }
}
extern "C" void f_DllPorocCase_0000887C(Unk_CaseScreen* me) {
    void* keys = f_DllPorocCase_000008C4(f_DllPorocCase_0000050C(f_DllPorocCase_0000043C()), 0);
    void* touch = f_DllPorocCase_0000084C(f_DllPorocCase_0000050C(f_DllPorocCase_0000043C()), 0);
    f_DllPorocCase_00008EE8(me);
    switch (me->step) {
    case 0: {
        f_DllPorocCase_000008F4(me);
        f_DllPorocCase_00008EE8(me);
        u32 state = f_DllPorocCase_00000654(me->buttons);
        u32 busy = f_DllPorocCase_00008EE8(me);
        switch (state) {
        case 0:
            if (busy == 0 && !f_DllPorocCase_00000854(touch)) {
                if (f_DllPorocCase_00000874(keys, 0x100, 0) || f_DllPorocCase_00000874(keys, 0x200, 0)) {
                    f_DllPorocCase_0000087C(me->buttons, 2);
                    Show(me, 0);
                }
            }
            break;
        case 3:
            switch (f_DllPorocCase_0000091C(me->buttons)) {
            case 0:
            case 1:
                me->next = 4;
                break;
            case 2:
                f_DllPorocCase_000006B4(me->buttons, 2, 0x60001);
                me->next = 2;
                break;
            }
            break;
        }
        break;
    }
    case 1:
        if (me->dialog != 0 && IsDialogDone(me)) {
            u32 answer = f_DllPorocCase_000009E4(me->dialog);
            CloseDialog(me);
            if (answer == 0) {
                me->next = 5;
            } else if (answer == 1) {
                me->next = 6;
            }
        }
        break;
    case 2: {
        f_DllPorocCase_000008F4(me);
        f_DllPorocCase_00008EE8(me);
        u32 picked = 0;
        if (!f_DllPorocCase_0000092C(me->buttons)) {
            picked = f_DllPorocCase_00000934(me->list);
            me->at = f_DllPorocCase_0000093C(me->list);
            f_DllPorocCase_000036EC(me);
        }
        if (!IsEgg(me)) {
            f_DllPorocCase_00000224(me, 0, 0x2e5, 0xb);
        }
        switch (picked) {
        case 7:
            if (!IsEgg(me)) {
                me->next = 7;
            }
            break;
        case 8:
            me->next = 8;
            break;
        case 5:
        case 0xa:
            if (IsEgg(me)) {
                f_DllPorocCase_00000224(me, 0, 0x2e5, 0x14);
            }
            break;
        default: {
            Confirm(me);
            break;
        }
        }
        break;
    }
    case 3:
        f_DllPorocCase_000008F4(me);
        if (me->dialog != 0 && IsDialogDone(me)) {
            u32 answer = f_DllPorocCase_000009E4(me->dialog);
            CloseDialog(me);
            if (answer == 0) {
                me->next = 9;
            } else if (answer == 1) {
                me->next = 0xa;
            }
        }
        break;
    }
    if (me->base->drawn != 0) {
        f_DllPorocCase_00000944(me->base->drawn);
    }
    f_DllPorocCase_0000094C(me->view);
}
