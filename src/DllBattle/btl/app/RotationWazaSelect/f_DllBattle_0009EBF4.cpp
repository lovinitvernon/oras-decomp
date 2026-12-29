// file: src/DllBattle/btl/app/RotationWazaSelect/f_DllBattle_0009EBF4.cpp
#include "types.h"
// The keys and buttons of a panel of moves in battle (all names are guesses).
//! DllBattle:0x0009EBF4 f_DllBattle_0009EBF4 set=fpreg
struct Unk_MoveRow {
    u8 slot;
    u8 id;
    u8 unk_2[6];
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
struct Unk_MovePanel {
    u32 unk_0;
    u8 view[0x1C];
    Unk_Owner* owner;
    u8 unk_24[0xBF];
    u8 slot;
    u8 id;
    u8 unk_E5[0xF];
    void* text;
    u8 unk_F8[4];
    void* buttons;
    void* cursor;
    u8 shown;
    u8 step;
    u8 count;
};
extern "C" {
extern const Unk_MoveRow data_DllBattle_000D9924[9];
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_00000208(void*, u32);
bool f_DllBattle_00001B98(void*);
u32 f_DllBattle_00001BA0(void*);
void f_DllBattle_00001708(void*, u32);
void f_DllBattle_0005BB9C(u32);
void f_DllBattle_000584D4(void*, void*);
void f_DllBattle_00053EF8(Unk_MovePanel*, u32);
bool f_DllBattle_00001BA8(void*);
u32 f_DllBattle_00001BB0(void*);
bool f_DllBattle_00053E18(Unk_MovePanel*, u32);
bool f_DllBattle_00001BB8(void*);
u32 f_DllBattle_00001BC0(void*);
bool f_DllBattle_00000248(void*, u32, u32);
void f_DllBattle_00001BC8(void*, u32);
bool f_DllBattle_00001B80(void*);
s32 f_DllBattle_00001BD0(void*);
void f_DllBattle_00000240(u32, u32, s32, u32);
void f_DllBattle_000016E8(void*, void*, u32, u32, u32);
void f_DllBattle_00001610(void*);
}
static inline void PlaySound(Unk_MovePanel* me, u32 sound) {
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
static inline s32 Find(u32 id) {
    s32 i;
    for (i = 0; i < 9; i++) {
        if (data_DllBattle_000D9924[i].id == id) {
            break;
        }
    }
    return i;
}
static inline void ShowText(Unk_MovePanel* me, u32 id) {
    s32 i = Find(id);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(me->text, data_DllBattle_000D9924[i].text);
}
static inline void MoveCursor(void* cursor, u8 id) {
    f_DllBattle_00001708(cursor, id);
}
static inline void Choose(Unk_MovePanel* me, const Unk_MoveRow& row, u8 shown, u8 step) {
    me->slot = row.slot;
    me->id = row.id;
    f_DllBattle_00001610(me->buttons);
    me->shown = shown;
    me->step = step;
    me->count = row.count;
}
extern "C" void f_DllBattle_0009EBF4(Unk_MovePanel* me) {
    void* keys = f_DllBattle_00000208(f_DllBattle_00000200(f_DllBattle_00000190()), 1);
    u32 at = 10;
    if (f_DllBattle_00001B98(me->buttons)) {
        u32 id = f_DllBattle_00001BA0(me->buttons);
        MoveCursor(me->cursor, id);
        ShowText(me, id);
        f_DllBattle_00053EF8(me, id);
    } else if (f_DllBattle_00001BA8(me->buttons)) {
        at = f_DllBattle_00001BB0(me->buttons);
        if (!f_DllBattle_00053E18(me, at)) {
            return;
        }
    } else if (f_DllBattle_00001BB8(me->buttons)) {
        f_DllBattle_00053EF8(me, f_DllBattle_00001BC0(me->cursor));
        return;
    } else if (f_DllBattle_00000248(keys, 0x20, 0)) {
        if (f_DllBattle_00053E18(me, 7)) {
            f_DllBattle_00001BC8(me->buttons, 7);
        }
        return;
    } else if (f_DllBattle_00000248(keys, 0x10, 0)) {
        u32 id = f_DllBattle_00001BC0(me->cursor);
        f_DllBattle_00001BC8(me->buttons, id);
        f_DllBattle_00053EF8(me, id);
        return;
    } else {
        if (f_DllBattle_00001B80(me->buttons)) {
            return;
        }
        if (f_DllBattle_00001BD0(me->cursor) != -3) {
            return;
        }
        ShowText(me, f_DllBattle_00001BC0(me->cursor));
        PlaySound(me, 0x6000F);
    }
    if (at == 6) {
        return;
    }
    if (at == 10) {
        return;
    }
    s32 i;
    for (i = 0; i < 9; i++) {
        if (data_DllBattle_000D9924[i].id == f_DllBattle_00001BB0(me->buttons)) {
            break;
        }
    }
    if (at == 7) {
        f_DllBattle_000016E8(me->view, me->text, 0x10, 1, 1);
    }
    Choose(me, data_DllBattle_000D9924[i], 1, 2);
}
