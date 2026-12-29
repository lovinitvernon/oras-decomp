#include "types.h"

// What the menus of the lower screen show when they open
// (all names are guesses).

struct Unk_Shown7;
struct Unk_Rw;
struct Unk_ActionMenu;
struct Unk_Shown3;
struct Unk_MoveMenu;
struct Unk_Gl;
struct Unk_Mn;

union Unk_Four {
    u32 all;
    u8 each[4];
};

struct Unk_Shown7 {
    Unk_Four a;
    Unk_Four b;
    u32 c;
    u16 d;
    u8 e;
};

struct Unk_Rw {
    u32 u0;
    u32 u4[14];
};

struct Unk_ActionMenu {
    u8 unk_0[0x4];
    u8 tools[8];
    void* heap;
    u8 unk_10[0xC4];
    Unk_Shown7 in;
    u8 unk_E4[0x10];
    void* pane;
    u8 unk_F8[0x4];
    void* cursor;
    void* list;
};

struct Unk_Shown3 {
    u32 a[2];
    u8 u8_;
    u8 u9;
    u8 uA;
    u8 uB;
    u32 uC;
};

struct Unk_MoveMenu {
    u8 unk_0[0x4];
    u8 tools[0x20];
    u8 unk_24[0xB0];
    Unk_Shown3 in;
    u8 unk_E4[0x4];
    void* pane;
    u8 unk_EC[0x4];
    void* cursor;
};

struct Unk_Gl {
    u8 unk_0[0x4];
    u32 file;
};

struct Unk_Mn {
    u8 unk_0[0x4];
    u8 tools[0x20];
    u8 unk_24[0xBC];
    void* pane;
};

extern "C" {
extern const Unk_Rw data_DllBattle_000D9294[];
extern const Unk_Gl data_DllBattle_00104BC8;
void f_DllBattle_000001B8(void*);
void* f_DllBattle_000001E8(u32, void*);
void* f_DllBattle_000013C0(void*);
void f_DllBattle_000015F0(void*, u32, u32);
void f_DllBattle_00001600(void*, u32, u32);
void f_DllBattle_000016B0(void*, void*, u32, u32);
void f_DllBattle_000016B8(void*, void*, u32, u32, u32);
void f_DllBattle_000016E8(void*, void*, u32, u32, u32);
void* f_DllBattle_00001718(void*, const u32*, u32, void*, u32, u32);
void f_DllBattle_00001728(void*, void*, u32, u32);
void f_DllBattle_00056268(Unk_ActionMenu*);
void f_DllBattle_00056910(Unk_ActionMenu*, u32);
void f_DllBattle_00096DFC(Unk_MoveMenu*);
}

//! DllBattle:0x00098FA4 f_DllBattle_00098FA4
extern "C" void f_DllBattle_00098FA4(Unk_ActionMenu* me, const Unk_Shown7* in) {
    me->in.a.all = in->a.all;
    me->in.b.all = in->b.all;
    me->in.c = in->c;
    me->in.d = in->d;
    me->in.e = in->e;
    if (me->list != 0) {
        f_DllBattle_000001B8(f_DllBattle_000013C0(me->list));
    }
    void* heap = me->heap;
    u32 kind;
    if (me->in.a.each[1] != 0 && me->in.a.each[3] == 0 && me->in.a.each[2] != 0) {
        kind = me->in.b.each[1] != 0 ? 1 : 0;
    } else {
        kind = me->in.b.each[1] != 0 ? 3 : 2;
    }
    void* list = f_DllBattle_000001E8(0x38, heap);
    if (list != 0) {
        list = f_DllBattle_00001718(list, data_DllBattle_000D9294[kind].u4, 7, heap, 0, 1);
    }
    me->list = list;
    f_DllBattle_00056910(me, 0);
    f_DllBattle_00056910(me, 1);
    f_DllBattle_00056910(me, 2);
    f_DllBattle_00056910(me, 3);
    f_DllBattle_00056268(me);
    if (me->in.b.each[1] != 0) {
        f_DllBattle_000015F0(me->cursor, 9, 1);
        f_DllBattle_000016B0(me->tools, me->pane, 0x42, 1);
        f_DllBattle_00001728(me->tools, me->pane, 0x45, 0xA5);
    } else {
        f_DllBattle_00001600(me->cursor, 9, 1);
        f_DllBattle_000016B0(me->tools, me->pane, 0x42, 0);
    }
}

static void Put(Unk_MoveMenu* me, u32 where, u32 file, u32 text) {
    f_DllBattle_000016B8(me->tools, me->pane, where, file, text);
}

static void Text(Unk_MoveMenu* me, u32 where, u32 text) {
    Put(me, where, data_DllBattle_00104BC8.file, text);
}

//! DllBattle:0x00096838 f_DllBattle_00096838
extern "C" void f_DllBattle_00096838(Unk_MoveMenu* me, const Unk_Shown3* in) {
    me->in = *in;
    Text(me, 4, 0x1D);
    if (me->in.u9 != 0) {
        f_DllBattle_000015F0(me->cursor, 1, 1);
        f_DllBattle_000016E8(me->tools, me->pane, 0x18, 1, 1);
    } else {
        f_DllBattle_00001600(me->cursor, 1, 1);
        f_DllBattle_000016E8(me->tools, me->pane, 0x1D, 1, 1);
    }
    Text(me, 6, 0x1E);
    if (me->in.uA != 0) {
        f_DllBattle_000015F0(me->cursor, 2, 1);
        f_DllBattle_000016E8(me->tools, me->pane, 0x19, 1, 1);
    } else {
        f_DllBattle_00001600(me->cursor, 2, 1);
        f_DllBattle_000016E8(me->tools, me->pane, 0x1E, 1, 1);
    }
    Text(me, 0x3B, 0x1F);
    if (me->in.uB != 0) {
        f_DllBattle_000015F0(me->cursor, 3, 1);
        f_DllBattle_000016E8(me->tools, me->pane, 0x1A, 1, 1);
    } else {
        f_DllBattle_00001600(me->cursor, 3, 1);
        f_DllBattle_000016E8(me->tools, me->pane, 0x1F, 1, 1);
    }
    f_DllBattle_00096DFC(me);
}

//! DllBattle:0x00092BB4 f_DllBattle_00092BB4
extern "C" void f_DllBattle_00092BB4(Unk_Mn* me) {
    u32 file = data_DllBattle_00104BC8.file;
    f_DllBattle_000016B8(me->tools, me->pane, 40, file, 1);
    f_DllBattle_000016B8(me->tools, me->pane, 0, file, 3);
    f_DllBattle_000016B8(me->tools, me->pane, 8, file, 4);
    f_DllBattle_000016B8(me->tools, me->pane, 12, file, 5);
    f_DllBattle_000016B8(me->tools, me->pane, 16, file, 6);
    f_DllBattle_000016B8(me->tools, me->pane, 20, file, 7);
    f_DllBattle_000016B8(me->tools, me->pane, 24, file, 8);
    f_DllBattle_000016B8(me->tools, me->pane, 60, file, 31);
    f_DllBattle_000016B8(me->tools, me->pane, 44, file, 2);
    f_DllBattle_000016B8(me->tools, me->pane, 2, file, 74);
}
