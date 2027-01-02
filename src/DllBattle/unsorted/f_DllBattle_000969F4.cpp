// file: src/main/unsorted/f_DllBattle_000969F4__DllBattle_0x000969F4.cpp
#include "types.h"
// The step of a battle panel with rows of buttons. All names are guesses; only the offsets come from the game.
//! DllBattle:0x000969F4 f_DllBattle_000969F4 set=fpreg
struct Unk_Row {
    u8 slot;
    u8 unk_1[7];
    void* text;
    u8 unk_C[2];
    u8 count;
    u8 unk_F[9];
};
class Unk_Owner {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30();
    virtual void* FindBusy();
};
class Unk_Child {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10();
    virtual u32 Update();
};
struct Unk_Panel {
    u32 unk_0;
    u8 view[0x1C];
    Unk_Owner* owner;
    u8 done;
    u8 unk_25[0xb7];
    u8 isLocked;
    u8 unk_DD[7];
    u8 slot;
    u8 unk_E5[3];
    void* text;
    u8 unk_EC[4];
    void* buttons;
    void* cursor;
    Unk_Child* child;
    u8 state;
    u8 next;
    u8 count;
};
extern "C" {
extern const Unk_Row data_DllBattle_000DA48C[];
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_00000208(void*, u32);
void* f_DllBattle_00000210(void*, u32);
void f_DllBattle_000003A8(u32, u32, u32);
bool f_DllBattle_00001B98(void*);
u32 f_DllBattle_00001BA0(void*);
void f_DllBattle_00001708(void*, u32);
void f_DllBattle_000584D4(void*, void*);
bool f_DllBattle_00001BA8(void*);
u32 f_DllBattle_00001BB0(void*);
bool f_DllBattle_000016D0(void*, u32);
bool f_DllBattle_00001BB8(void*);
bool f_DllBattle_00000248(void*, u32, u32);
bool f_DllBattle_00000250(void*);
void f_DllBattle_00001BC8(void*, u32);
u32 f_DllBattle_00001D68(void*);
bool f_DllBattle_00001B80(void*);
s32 f_DllBattle_00001BD0(void*);
void f_DllBattle_00000240(u32, u32, s32, u32);
bool f_DllBattle_00001D70(void*, void*, u32);
void f_DllBattle_000016E0(void*, void*, u32);
void f_DllBattle_000015E8(void*, void*, u32);
void f_DllBattle_000970AC(Unk_Panel*);
void f_DllBattle_00057564(Unk_Panel*, u32, u32);
}
static inline void PlaySound(Unk_Panel* me, u32 sound) {
    Unk_Owner* owner = me->owner;
    // starts as the owner itself, so no owner reads as nobody busy
    void* busy = owner;
    if (owner != 0) {
        busy = owner->FindBusy();
    }
    if (busy == 0) {
        f_DllBattle_00000240(sound, 0, -1, 0);
    }
}
// shows the text of a row and plays the sound of a moved cursor
static void ShowHint(const Unk_Row& row, void* text, Unk_Panel* me) {
    f_DllBattle_000584D4(text, row.text);
    PlaySound(me, 0x6000F);
}
static void* GetTouch() {
    return f_DllBattle_00000210(f_DllBattle_00000200(f_DllBattle_00000190()), 0);
}
extern "C" void f_DllBattle_000969F4(Unk_Panel* me) {
    void* keys = f_DllBattle_00000208(f_DllBattle_00000200(f_DllBattle_00000190()), 1);
    void* touch = GetTouch();
    switch (me->state) {
    case 0:
        if (f_DllBattle_00001B98(me->buttons)) {
            u32 at = static_cast<u8>(f_DllBattle_00001BA0(me->buttons));
            f_DllBattle_00001708(me->cursor, at);
            f_DllBattle_000584D4(me->text, data_DllBattle_000DA48C[at].text);
            return;
        }
        if (f_DllBattle_00001BA8(me->buttons)) {
            u32 at = static_cast<u8>(f_DllBattle_00001BB0(me->buttons));
            if (f_DllBattle_000016D0(me->buttons, at)) {
                if (at == 0 && me->isLocked) {
                    f_DllBattle_00057564(me, 3, 7);
                    return;
                }
                const Unk_Row& row = data_DllBattle_000DA48C[at];
                me->slot = row.slot;
                f_DllBattle_00057564(me, 1, 6);
                me->count = row.count;
            }
            return;
        }
        if (f_DllBattle_00001BB8(me->buttons)) {
            return;
        }
        if (f_DllBattle_00000248(keys, 0x20, 0)) {
            if (f_DllBattle_000016D0(me->buttons, 4)) {
                f_DllBattle_00001BC8(me->buttons, 4);
            }
            return;
        }
        if (f_DllBattle_00000248(keys, 0x10, 0)) {
            u32 at = static_cast<u8>(f_DllBattle_00001D68(me->cursor));
            if (f_DllBattle_000016D0(me->buttons, at)) {
                if (at == 0 && me->isLocked) {
                    f_DllBattle_00001BC8(me->buttons, at);
                    f_DllBattle_00057564(me, 2, 3);
                } else {
                    f_DllBattle_00001BC8(me->buttons, at);
                }
            }
            return;
        }
        if (!f_DllBattle_00001B80(me->buttons)) {
            if (f_DllBattle_00001BD0(me->cursor) == -3) {
                ShowHint(data_DllBattle_000DA48C[static_cast<u8>(f_DllBattle_00001D68(me->cursor))], me->text, me);
            }
        }
        break;
    case 2:
        if (f_DllBattle_00001BA8(me->buttons)) {
            f_DllBattle_00057564(me, me->next, 7);
        }
        break;
    case 1:
        if (me->count < 0x21 && !f_DllBattle_00001D70(me->view, me->text, me->count)) {
            return;
        }
        f_DllBattle_000016E0(me->view, me->text, me->count);
        f_DllBattle_00057564(me, me->next, 7);
        break;
    case 3:
        f_DllBattle_000970AC(me);
        f_DllBattle_00057564(me, 4, 7);
        break;
    case 4:
        if (me->child->Update() == 4) {
            f_DllBattle_000015E8(me->view, me->text, 0x20);
            f_DllBattle_00057564(me, 0, 7);
        }
        break;
    case 5:
        if (f_DllBattle_00000248(keys, 0x10, 0) || f_DllBattle_00000248(keys, 0x20, 0) || f_DllBattle_00000250(touch)) {
            f_DllBattle_00057564(me, 0, 7);
        }
        break;
    default:
        f_DllBattle_000003A8(0, 0, 0);
        // the unknown state ends the panel as well
    case 6:
        if (me->slot == 5) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        me->done = 1;
        break;
    }
}
