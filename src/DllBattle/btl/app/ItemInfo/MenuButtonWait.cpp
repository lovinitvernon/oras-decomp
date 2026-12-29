#include "types.h"

// The buttons of a menu: what a pressed one starts, and the wait for its animation
// (all names are guesses).

struct Unk_ButtonRow;
struct Unk_Box;
struct Unk_Menu;

struct Unk_ButtonRow {
    u8 kind;
    u8 unk_1[0xD];
    u8 pane;
    u8 unk_F[9];
};

struct Unk_Box {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual u32 v14();
};

struct Unk_Menu {
    u8 unk_0[0x4];
    u8 tools[0x20];
    u8 unk_24[0xBD];
    u8 closing;
    u8 unk_E2[0x2];
    u8 kind;
    u8 unk_E5[0x3];
    void* pane;
    u8 unk_EC[0x4];
    void* cursor;
    u8 unk_F4[0x4];
    Unk_Box* box;
    u8 step;
    u8 now;
    u8 anim;
};

extern "C" {
extern const Unk_ButtonRow data_DllBattle_000D83B0[];
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_000015E8(void*, void*, u32);
void f_DllBattle_00001608(void*);
void f_DllBattle_00001610(void*);
bool f_DllBattle_00001BA8(void*);
u32 f_DllBattle_00001BB0(void*);
bool f_DllBattle_00001D70(void*, void*, u32);
void f_DllBattle_000A1070(Unk_Menu*);
}

static void Go(Unk_Menu* me, u8 to, u8 now) {
    switch (to) {
        case 0:
            f_DllBattle_00001608(me->cursor);
            break;
        case 1:
        case 2:
        case 3:
            f_DllBattle_00001610(me->cursor);
            break;
    }
    me->step = to;
    me->now = now;
}

//! DllBattle:0x000A0EF0 f_DllBattle_000A0EF0
extern "C" void f_DllBattle_000A0EF0(Unk_Menu* me) {
    switch (me->step) {
        case 0:
            if (me->closing != 0) {
                f_DllBattle_000A1070(me);
                return;
            }
            if (f_DllBattle_00001BA8(me->cursor)) {
                me->kind = data_DllBattle_000D83B0[static_cast<u8>(f_DllBattle_00001BB0(me->cursor))].kind;
                me->anim = data_DllBattle_000D83B0[static_cast<u8>(f_DllBattle_00001BB0(me->cursor))].pane;
                Go(me, 1, 3);
            }
            break;
        case 1:
            if (me->anim >= 0xF || f_DllBattle_00001D70(me->tools, me->pane, me->anim)) {
                Go(me, me->now, 4);
            }
            break;
        case 2:
            if (me->box->v14() == 4) {
                f_DllBattle_000015E8(me->tools, me->pane, 0x18);
                Go(me, 3, 4);
            }
            break;
        default:
            f_DllBattle_000003A8(0, 0, 0);
            break;
    }
}
