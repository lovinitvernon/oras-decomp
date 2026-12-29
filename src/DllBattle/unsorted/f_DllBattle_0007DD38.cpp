// file: src/main/unsorted/f_DllBattle_0007DD38__DllBattle_0x0007DD38.cpp
#include "types.h"

// The step of a battle menu page. All names are guesses.

//! DllBattle:0x0007DD38 f_DllBattle_0007DD38 set=fpreg
struct Unk_BattlePage {
    u8 unk_0[8];
    void* keys;
    void* layout;
    void* screen;
    u8 unk_14[8];
    void* touch;
    void* cursor;
    void* back;
    u8 unk_28[0xC];
    bool closed;
    u8 unk_35[7];
    bool skip;
};
struct Unk_PageButton {
    u32 pane;
    u32 unk_4[6];
};
extern "C" {
extern const Unk_PageButton data_DllBattle_000E0F80[];
void f_DllBattle_00001A98(void*, u32, u32, u32, u32);
void f_DllBattle_00001B70(void*, u32);
void f_DllBattle_00000980(void*, u32);
void f_DllBattle_00000348(void*, u32, u32, u32);
void f_DllBattle_000002B8(void*);
void f_DllBattle_00001B88(void*);
void f_DllBattle_00001B90(void*);
bool f_DllBattle_00001B98(void*);
u32 f_DllBattle_00001BA0(void*);
void f_DllBattle_00001708(void*, u32);
u32 f_DllBattle_00001B38(void*, u32);
void f_DllBattle_00001B40(void*, u32, u32);
bool f_DllBattle_00001BA8(void*);
u32 f_DllBattle_00001BB0(void*);
bool f_DllBattle_00001BB8(void*);
bool f_DllBattle_00000248(void*, u32, u32);
u32 f_DllBattle_00001BC0(void*);
void f_DllBattle_00001BC8(void*, u32);
s32 f_DllBattle_00001BD0(void*);
void f_DllBattle_00000240(u32, u32, s32, u32);
void f_DllBattle_00001B78(void*, u32, u32, u32);
}
static bool TakeFlag(bool& flag, bool next) {
    if (flag) {
        flag = next;
        return true;
    }
    return false;
}
static void Animate(Unk_BattlePage* me, u32 id, u32 on) {
    f_DllBattle_00001A98(me->layout, 0, id, on, on);
}
static void MoveCursor(Unk_BattlePage* me, u32 at) {
    f_DllBattle_00001B40(me->screen, f_DllBattle_00001B38(me->layout, 0), data_DllBattle_000E0F80[at].pane);
}
static void SetOpen(Unk_BattlePage* me, bool open, u32 text) {
    me->closed = !open;
    if (open) {
        f_DllBattle_00001A98(me->layout, 0, 6, 1, 1);
        f_DllBattle_00001B70(me->screen, 1);
        f_DllBattle_00000980(me->back, 0);
        f_DllBattle_00000348(me->layout, 0, 0x17, 0);
        f_DllBattle_00000348(me->layout, 0, 0x1A, 0);
    } else {
        f_DllBattle_00001A98(me->layout, 0, 5, 1, 1);
        f_DllBattle_00001B70(me->screen, 0);
        f_DllBattle_00000980(me->back, 1);
        f_DllBattle_00000348(me->layout, 0, 0x17, 1);
        f_DllBattle_00000348(me->layout, 0, 0x1A, 1);
        f_DllBattle_00001B78(me->layout, 0, 0x1A, text);
    }
}
static bool ReadButton(Unk_BattlePage* me, s32& button) {
    if (f_DllBattle_00001B98(me->touch)) {
        u32 at = f_DllBattle_00001BA0(me->touch);
        f_DllBattle_00001708(me->cursor, static_cast<u8>(at));
        MoveCursor(me, at);
    } else if (f_DllBattle_00001BA8(me->touch)) {
        button = f_DllBattle_00001BB0(me->touch);
        if (button == -1) {
            return false;
        }
        if (TakeFlag(me->skip, false)) {
            return false;
        }
    } else if (!f_DllBattle_00001BB8(me->touch)) {
        if (f_DllBattle_00000248(me->keys, 0x10, 0)) {
            f_DllBattle_00001BC8(me->touch, f_DllBattle_00001BC0(me->cursor));
        } else if (f_DllBattle_00001BD0(me->cursor) == -3) {
            MoveCursor(me, f_DllBattle_00001BC0(me->cursor));
            f_DllBattle_00000240(0x60004, 0, -1, 0);
        }
    }
    return true;
}
extern "C" u32 f_DllBattle_0007DD38(Unk_BattlePage* me) {
    Animate(me, 6, 1);
    f_DllBattle_00001B70(me->screen, 1);
    if (me->closed) {
        SetOpen(me, true, 0);
    }
    f_DllBattle_000002B8(me->layout);
    f_DllBattle_00001B88(me->screen);
    f_DllBattle_00001B90(me->touch);
    s32 button = -1;
    if (!ReadButton(me, button)) {
        return 0;
    }
    switch (button) {
    case 0:
        SetOpen(me, false, 2);
        f_DllBattle_000002B8(me->layout);
        return 1;
    case 1:
        return 3;
    case 2:
        return 2;
    }
    return 0;
}
