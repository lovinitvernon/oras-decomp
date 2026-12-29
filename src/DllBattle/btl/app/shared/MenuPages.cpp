#include "types.h"

// Pages of the menus of the lower screen: they load their file, and set what is seen first
// (all names are guesses).

struct Unk_Rs;
struct Unk_Pa;
struct Unk_Mn;

struct Unk_Rs {
    u32 w[30];
};

struct Unk_Pa {
    u8 unk_0[0xB7];
    u8 flags;
};

struct Unk_Mn {
    u8 unk_0[0xC];
    void* heap;
    u8 unk_10[0x8];
    void* a;
    void* b;
    u8 unk_20[0xC0];
    void* pane;
    void* files;
};

extern "C" {
extern const u32 data_DllBattle_000D8020[];
extern const u32 data_DllBattle_000D8028[];
extern const u32 data_DllBattle_000DACB4[];
extern const u32 data_DllBattle_000DAE08[];
extern const u32 data_DllBattle_000DB1E8[];
extern const u32 data_DllBattle_000DB204[];
extern u32 data_DllBattle_001091FC;
extern u32 data_DllBattle_00109220;
void f_DllBattle_000003A8(u32, u32, u32);
Unk_Pa* f_DllBattle_00000540(void*, u32);
void* f_DllBattle_00000548(void*, void*, u32, const u32*, u32, u32, u32*, u32, u32, u32);
void f_DllBattle_00000958(Unk_Rs*, void*, u32, u32);
void* f_DllBattle_00000B70(void*, void*, Unk_Rs*, u32, u32, u32);
void f_DllBattle_00000B78(void*, void*, u32);
void f_DllBattle_00000BA0(Unk_Rs*);
void f_DllBattle_00057C44(Unk_Mn*, void*, u32);
void f_DllBattle_00057D1C(Unk_Mn*);
void f_DllBattle_00057D98(Unk_Mn*, void*);
void f_DllBattle_00057E3C(Unk_Mn*, void*);
void f_DllBattle_00057EE0(Unk_Mn*, void*);
}

static void Show(Unk_Pa* pane, u8 on) {
    if (pane != 0) {
        pane->flags = (pane->flags & 0xFE) | on;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}

//! DllBattle:0x00097FE8 f_DllBattle_00097FE8 set=fpreg
extern "C" void f_DllBattle_00097FE8(Unk_Mn* me) {
    void* a = me->a;
    void* b = me->b;
    Unk_Rs files;
    f_DllBattle_00000958(&files, me->heap, 5, 1);
    void* made = f_DllBattle_00000B70(b, a, &files, 0xB, 1, 0x30);
    me->files = made;
    f_DllBattle_00000B78(b, made, 0x10000);
    f_DllBattle_00057EE0(me, me->files);
    f_DllBattle_00057D1C(me);
    f_DllBattle_00057D98(me, me->files);
    f_DllBattle_00057E3C(me, me->files);
    me->pane =
        f_DllBattle_00000548(b, me->files, 0xC, data_DllBattle_000DACB4, 9, 0x2C, &data_DllBattle_001091FC, 0, 0, 0);
    for (u32 i = 0; i < 4; i++) {
        Show(f_DllBattle_00000540(me->pane, data_DllBattle_000DB1E8[i]), 0);
    }
    for (u32 i = 0; i < 2; i++) {
        Show(f_DllBattle_00000540(me->pane, data_DllBattle_000D8020[i]), 1);
    }
    f_DllBattle_00057C44(me, me->pane, 0x3C);
    f_DllBattle_00000BA0(&files);
}

//! DllBattle:0x00098960 f_DllBattle_00098960 set=fpreg
extern "C" void f_DllBattle_00098960(Unk_Mn* me) {
    void* a = me->a;
    void* b = me->b;
    Unk_Rs files;
    f_DllBattle_00000958(&files, me->heap, 5, 1);
    void* made = f_DllBattle_00000B70(b, a, &files, 9, 1, 0x30);
    me->files = made;
    f_DllBattle_00000B78(b, made, 0x10000);
    f_DllBattle_00057EE0(me, me->files);
    f_DllBattle_00057D1C(me);
    f_DllBattle_00057D98(me, me->files);
    f_DllBattle_00057E3C(me, me->files);
    me->pane =
        f_DllBattle_00000548(b, me->files, 9, data_DllBattle_000DAE08, 5, 0x37, &data_DllBattle_00109220, 0, 0, 0);
    for (u32 i = 0; i < 3; i++) {
        Show(f_DllBattle_00000540(me->pane, data_DllBattle_000DB204[i]), 0);
    }
    for (u32 i = 0; i < 2; i++) {
        Show(f_DllBattle_00000540(me->pane, data_DllBattle_000D8028[i]), 1);
    }
    f_DllBattle_00057C44(me, me->pane, 0x5F);
    f_DllBattle_00000BA0(&files);
}
