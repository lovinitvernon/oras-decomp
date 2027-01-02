// file: src/main/unsorted/f_DllBattle_000974D0__DllBattle_0x000974D0.cpp
#include "types.h"
// All struct and member names are guesses.

//! DllBattle:0x000974D0 f_DllBattle_000974D0 set=fpreg
struct Unk_Row {
    u8 slot;
    u8 unk_1[7];
    void* text;
    u8 unk_C[2];
    u8 count;
    u8 unk_F[2];
    u8 kind;
    u8 unk_12[6];
};
class Unk_Owner {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30();
    virtual void* FindBusy();
};
struct Unk_Panel {
    u32 unk_0;
    u8 view[0x1C];
    Unk_Owner* owner;
    u8 done;
    u8 unk_25[0xb7];
    u8 slot;
    u8 unk_DD[3];
    void* text;
    u8 unk_t[4];
    void* buttons;
    void* cursor;
    u8 state;
    u8 next;
    u8 count;
};
extern "C" {
extern const Unk_Row data_DllBattle_000DA594[];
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
void f_DllBattle_00001BC8(void*, u32);
u32 f_DllBattle_00001D68(void*);
bool f_DllBattle_00001B80(void*);
s32 f_DllBattle_00001BD0(void*);
void f_DllBattle_00000240(u32, u32, s32, u32);
void f_DllBattle_00001610(void*);
void f_DllBattle_00001608(void*);
bool f_DllBattle_00001D70(void*, void*, u32);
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
static void Go(Unk_Panel* me, u8 state, u8 next) {
    switch (state) {
    case 0:
        f_DllBattle_00001608(me->buttons);
        break;
    case 1:
    case 2:
        f_DllBattle_00001610(me->buttons);
        break;
    }
    me->state = state;
    me->next = next;
}
// shows the text of a row and plays the sound of a moved cursor
static void ShowHint(const Unk_Row& row, void* text, Unk_Panel* me) {
    f_DllBattle_000584D4(text, row.text);
    PlaySound(me, 0x6000F);
}
extern "C" void f_DllBattle_000974D0(Unk_Panel* me) {
    void* keys = f_DllBattle_00000208(f_DllBattle_00000200(f_DllBattle_00000190()), 1);
    f_DllBattle_00000210(f_DllBattle_00000200(f_DllBattle_00000190()), 0);
    switch (me->state) {
    case 0:
        if (f_DllBattle_00001B98(me->buttons)) {
            u32 at = static_cast<u8>(f_DllBattle_00001BA0(me->buttons));
            f_DllBattle_00001708(me->cursor, at);
            f_DllBattle_000584D4(me->text, data_DllBattle_000DA594[at].text);
            return;
        }
        if (f_DllBattle_00001BA8(me->buttons)) {
            u32 at = static_cast<u8>(f_DllBattle_00001BB0(me->buttons));
            if (f_DllBattle_000016D0(me->buttons, at)) {
                const Unk_Row& row = data_DllBattle_000DA594[at];
                me->slot = row.slot;
                me->count = row.count;
                Go(me, 1, 2);
            }
            return;
        }
        if (f_DllBattle_00001BB8(me->buttons)) {
            return;
        }
        if (f_DllBattle_00000248(keys, 0x20, 0)) {
            if (f_DllBattle_000016D0(me->buttons, 2)) {
                f_DllBattle_00001BC8(me->buttons, 2);
            }
            return;
        }
        if (f_DllBattle_00000248(keys, 0x10, 0)) {
            u32 at = static_cast<u8>(f_DllBattle_00001D68(me->cursor));
            if (f_DllBattle_000016D0(me->buttons, at)) {
                f_DllBattle_00001BC8(me->buttons, at);
            }
            return;
        }
        if (!f_DllBattle_00001B80(me->buttons)) {
            if (f_DllBattle_00001BD0(me->cursor) == -3) {
                ShowHint(data_DllBattle_000DA594[static_cast<u8>(f_DllBattle_00001D68(me->cursor))], me->text, me);
            }
        }
        break;
    case 1:
        if (me->count < 0x15 && !f_DllBattle_00001D70(me->view, me->text, me->count)) {
            return;
        }
        Go(me, me->next, 3);
        break;
    default:
        f_DllBattle_000003A8(0, 0, 0);
        // the unknown state ends the panel as well
    case 2:
        if (me->slot == 3) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        me->done = 1;
        break;
    }
}
