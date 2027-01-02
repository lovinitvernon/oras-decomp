// file: src/main/unsorted/f_DllBattle_0009FEC0__DllBattle_0x0009FEC0.cpp
#include "types.h"
// All struct and member names are guesses.

//! DllBattle:0x0009FEC0 f_DllBattle_0009FEC0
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
    u8 unk_25[0xaf];
    u8 locked;
    u8 slot;
    u8 unk_D6[2];
    void* text;
    u8 unk_t[4];
    void* buttons;
    void* cursor;
    u8 state;
    u8 next;
    u8 count;
};
extern "C" {
extern const Unk_Row data_DllBattle_000D8D50[];
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_00000208(void*, u32);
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
void f_DllBattle_000016D8(void*, u32, u32);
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
static inline bool IsPressed(u32 mask) {
    return f_DllBattle_00000248(f_DllBattle_00000208(f_DllBattle_00000200(f_DllBattle_00000190()), 1), mask, 0);
}
static inline bool IsBusy(Unk_Panel* me) {
    return me->owner != 0 && me->owner->FindBusy() != 0;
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
static void Press(Unk_Panel* me, const u32& at) {
    if (!IsBusy(me)) {
        f_DllBattle_000016D8(me->buttons, 1, 0x6000E);
    }
    f_DllBattle_00001BC8(me->buttons, at);
}
// shows the text of a row and plays the sound of a moved cursor
static void ShowHint(const Unk_Row& row, void* text, Unk_Panel* me) {
    f_DllBattle_000584D4(text, row.text);
    PlaySound(me, 0x6000F);
}
extern "C" void f_DllBattle_0009FEC0(Unk_Panel* me) {
    switch (me->state) {
    case 0:
        if (f_DllBattle_00001B98(me->buttons)) {
            u32 at = static_cast<u8>(f_DllBattle_00001BA0(me->buttons));
            f_DllBattle_00001708(me->cursor, at);
            f_DllBattle_000584D4(me->text, data_DllBattle_000D8D50[at].text);
            return;
        }
        if (f_DllBattle_00001BA8(me->buttons)) {
            const Unk_Row& row = data_DllBattle_000D8D50[static_cast<u8>(f_DllBattle_00001BB0(me->buttons))];
            me->slot = row.slot;
            me->count = row.count;
            Go(me, 1, 2);
            return;
        }
        if (f_DllBattle_00001BB8(me->buttons)) {
            return;
        }
        if (IsPressed(0x10) && f_DllBattle_000016D0(me->buttons, static_cast<u8>(f_DllBattle_00001D68(me->cursor)))) {
            f_DllBattle_00001BC8(me->buttons, static_cast<u8>(f_DllBattle_00001D68(me->cursor)));
            return;
        }
        if (me->locked != 1 && IsPressed(0x20)) {
            Press(me, 1);
            return;
        }
        if (!f_DllBattle_00001B80(me->buttons)) {
            if (f_DllBattle_00001BD0(me->cursor) == -3) {
                ShowHint(data_DllBattle_000D8D50[static_cast<u8>(f_DllBattle_00001D68(me->cursor))], me->text, me);
            }
        }
        break;
    case 1:
        Go(me, me->next, 3);
        break;
    default:
        f_DllBattle_000003A8(0, 0, 0);
        // the unknown state ends the panel as well
    case 2:
        if (me->slot == 2) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        me->done = 1;
        break;
    }
}
