#include "types.h"

// The buttons of a small menu of the lower screen: three, from a table of the module (guesses).

struct Unk_ButtonRow {
    u32 unk_0;
    u32 pane;
    u32 animC;
    u32 animD;
    u32 animE;
    u32 animF;
    u32 anim10;
};

extern "C" {
void* f_DllBattle_000001E8(u32 size, void* heap);
u32 f_DllBattle_00001B38(void* pages, u32 page);
void f_DllBattle_00001720(void* buttons, void* heap, u32 at, u32 page, u32 pane, u32 animC, u32 animD, u32 animE, u32 animF, u32 anim10, u32 a);
void f_DllBattle_000016D8(void* buttons, u32 at, u32 sound);
extern const Unk_ButtonRow data_DllBattle_000E0F80[];
extern const u32 data_DllBattle_000E0FD4;
}

struct t_DllBattle_00001718 {
    t_DllBattle_00001718(const void* rows, u32 count, void* heap, u32 a, u32 b);
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0x38];
};

struct t_DllBattle_000017A0 {
    t_DllBattle_000017A0(void* heap, void* device, u32 count, u32 most);
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0x30];
};

struct Unk_AskRoom {
    u32 unk_0;
    void* heap;
};

struct Unk_Ask {
    Unk_AskRoom* room;
    void* device;
    u32 unk_8;
    void* pages;
    u8 unk_10[0xC];
    t_DllBattle_000017A0* buttons;
    t_DllBattle_00001718* keys;
};

//! DllBattle:0x0007DA94 f_DllBattle_0007DA94 set=fpreg
extern "C" void f_DllBattle_0007DA94(Unk_Ask* me) {
    me->buttons = new (me->room->heap) t_DllBattle_000017A0(me->room->heap, me->device, 3, 0x1A);
    for (s32 i = 0; i < 3; i++) {
        u32 page = f_DllBattle_00001B38(me->pages, 0);
        f_DllBattle_00001720(me->buttons, me->room->heap, i, page, data_DllBattle_000E0F80[i].pane, data_DllBattle_000E0F80[i].animC,
            data_DllBattle_000E0F80[i].animD, data_DllBattle_000E0F80[i].animE, data_DllBattle_000E0F80[i].animF, data_DllBattle_000E0F80[i].anim10, 0);
        f_DllBattle_000016D8(me->buttons, i, 0x60001);
    }
    me->keys = new (me->room->heap) t_DllBattle_00001718(&data_DllBattle_000E0FD4, 3, me->room->heap, 0, 1);
}
