// file: src/main/unsorted/f_DllBattle_000A36DC__DllBattle_0x000A36DC.cpp
#include "types.h"
// All struct and member names are guesses.

//! DllBattle:0x000A36DC f_DllBattle_000A36DC
struct Unk_RowEntry {
    u8 unk_0[8];
    void* text;
    u8 unk_C[2];
    u8 count;
};
struct Unk_Row {
    u8 kind;
    u8 unk_1[0x43];
};
class Unk_Owner {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30();
    virtual void* FindBusy();
};
struct Unk_RowPanel {
    u8 unk_0[0x20];
    Unk_Owner* owner;
    u8 unk_24[0xF0];
    u8 chosen;
    u8 kind;
    u8 unk_116[2];
    void* text;
    u8 unk_11C[4];
    void* buttons;
    void* cursor;
    u8 unk_128[6];
    u8 count;
    u8 at;
    u8 unk_130[4];
    Unk_Row rows[6];
};
extern "C" {
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_00000208(void*, u32);
bool f_DllBattle_00001B98(void*);
u32 f_DllBattle_00001BA0(void*);
void f_DllBattle_00001708(void*, u32);
Unk_RowEntry* f_DllBattle_000530B4(Unk_RowPanel*, u32);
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
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_00053140(Unk_RowPanel*, u32, u32);
void f_DllBattle_00000240(u32, u32, s32, u32);
}
static inline void PlaySound(Unk_RowPanel* me, u32 sound) {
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
static inline const Unk_Row& RowOf(const Unk_RowPanel* me, u32 at) {
    if (at >= 6) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return me->rows[at];
}
static inline bool Pick(Unk_RowPanel* me, void* keys, u32& at) {
    if (f_DllBattle_00001BA8(me->buttons)) {
        at = static_cast<u8>(f_DllBattle_00001BB0(me->buttons));
        if (f_DllBattle_000016D0(me->buttons, at)) {
            return true;
        }
        return false;
    } else {
        if (f_DllBattle_00001BB8(me->buttons)) {
            return false;
        }
        if (f_DllBattle_00000248(keys, 0x20, 0)) {
            if (f_DllBattle_000016D0(me->buttons, 6)) {
                f_DllBattle_00001BC8(me->buttons, 6);
            }
            return false;
        }
        if (f_DllBattle_00000248(keys, 0x10, 0)) {
            at = static_cast<u8>(f_DllBattle_00001D68(me->cursor));
            if (f_DllBattle_000016D0(me->buttons, at)) {
                f_DllBattle_00001BC8(me->buttons, at);
            }
            return false;
        }
        if (!f_DllBattle_00001B80(me->buttons)) {
            if (f_DllBattle_00001BD0(me->cursor) == -3) {
                f_DllBattle_000584D4(me->text, f_DllBattle_000530B4(me, static_cast<u8>(f_DllBattle_00001D68(me->cursor)))->text);
                PlaySound(me, 0x6000F);
                return false;
            }
        }
    }
    return true;
}
extern "C" void f_DllBattle_000A36DC(Unk_RowPanel* me) {
    void* keys = f_DllBattle_00000208(f_DllBattle_00000200(f_DllBattle_00000190()), 1);
    u32 at = 8;
    if (f_DllBattle_00001B98(me->buttons)) {
        at = static_cast<u8>(f_DllBattle_00001BA0(me->buttons));
        f_DllBattle_00001708(me->cursor, at);
        f_DllBattle_000584D4(me->text, f_DllBattle_000530B4(me, at)->text);
        return;
    }
    if (!Pick(me, keys, at)) {
        return;
    }
    switch (at) {
    case 6:
        me->chosen = 0;
        me->count = f_DllBattle_000530B4(me, 6)->count;
        f_DllBattle_00053140(me, 1, 9);
        break;
    case 8:
        break;
    default:
        me->kind = RowOf(me, at).kind;
        me->at = at;
        me->count = f_DllBattle_000530B4(me, at)->count;
        f_DllBattle_00053140(me, 1, 7);
        break;
    }
}
