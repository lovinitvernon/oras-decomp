// file: src/main/unsorted/ct_DllBattle_969D8.cpp
#include "DllBattle/Menus.h"

//! DllBattle:0x000969D8 f_DllBattle_000969D8
struct Unk_Row {
    u8 kind;
    u8 unk_1[7];
    u32 pane;
    u8 unk_C[2];
    u8 animation;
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
struct Unk_CommandMenu : Unk_Menu {
    u8 unk_D4[8];
    u8 asks;
    u8 unk_DD[7];
    u8 answer;
    u8 unk_E5[3];
    void* layout_E8;
    u8 unk_EC[4];
    void* buttons;
    void* cursor;
    Unk_Box* box;
    u8 state;
    u8 next;
    u8 animation;
};
extern "C" {
extern const Unk_Row data_DllBattle_000DA48C[];
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_00000208(void*, u32);
void* f_DllBattle_00000210(void*, u32);
void f_DllBattle_00000240(u32, u32, s32, u32);
bool f_DllBattle_00000248(void*, u32, u32);
bool f_DllBattle_00000250(void*);
bool f_DllBattle_000016D0(void*, u32);
bool f_DllBattle_00001B80(void*);
bool f_DllBattle_00001B98(void*);
u32 f_DllBattle_00001BA0(void*);
bool f_DllBattle_00001BA8(void*);
u32 f_DllBattle_00001BB0(void*);
bool f_DllBattle_00001BB8(void*);
void f_DllBattle_00001BC8(void*, u32);
s32 f_DllBattle_00001BD0(void*);
u32 f_DllBattle_00001D68(void*);
void f_DllBattle_00057564(Unk_CommandMenu*, u8 state, u8 next);
void f_DllBattle_000970AC(Unk_CommandMenu*);
}
static void PlaySound(Unk_CommandMenu* me, u32 sound) {
    u32 busy = reinterpret_cast<u32>(me->client);
    if (me->client != 0) {
        busy = me->client->v34();
    }
    if (busy == 0) {
        f_DllBattle_00000240(sound, 0, -1, 0);
    }
}
static void* Keys() {
    return f_DllBattle_00000208(f_DllBattle_00000200(f_DllBattle_00000190()), 1);
}
static void* Touch() {
    return f_DllBattle_00000210(f_DllBattle_00000200(f_DllBattle_00000190()), 0);
}
extern "C" void f_DllBattle_000969F4(Unk_CommandMenu* me) {
    void* keys = Keys();
    void* touch = Touch();
    switch (me->state) {
        case 0:
            if (f_DllBattle_00001B98(me->buttons)) {
                u8 at = f_DllBattle_00001BA0(me->buttons);
                f_DllBattle_00001708(me->cursor, at);
                f_DllBattle_000584D4(me->layout_E8, data_DllBattle_000DA48C[at].pane);
            } else if (f_DllBattle_00001BA8(me->buttons)) {
                u8 at = f_DllBattle_00001BB0(me->buttons);
                if (f_DllBattle_000016D0(me->buttons, at)) {
                    if (at == 0 && me->asks != 0) {
                        f_DllBattle_00057564(me, 3, 7);
                    } else {
                        me->answer = data_DllBattle_000DA48C[at].kind;
                        f_DllBattle_00057564(me, 1, 6);
                        me->animation = data_DllBattle_000DA48C[at].animation;
                    }
                }
            } else if (f_DllBattle_00001BB8(me->buttons)) {
                return;
            } else if (f_DllBattle_00000248(keys, 0x20, 0)) {
                if (f_DllBattle_000016D0(me->buttons, 4)) {
                    f_DllBattle_00001BC8(me->buttons, 4);
                }
            } else if (f_DllBattle_00000248(keys, 0x10, 0)) {
                u8 at = f_DllBattle_00001D68(me->cursor);
                if (f_DllBattle_000016D0(me->buttons, at)) {
                    if (at == 0 && me->asks != 0) {
                        f_DllBattle_00001BC8(me->buttons, at);
                        f_DllBattle_00057564(me, 2, 3);
                    } else {
                        f_DllBattle_00001BC8(me->buttons, at);
                    }
                }
            } else if (!f_DllBattle_00001B80(me->buttons) && f_DllBattle_00001BD0(me->cursor) == -3) {
                const Unk_Row& row = data_DllBattle_000DA48C[static_cast<u8>(f_DllBattle_00001D68(me->cursor))];
                void* layout = me->layout_E8;
                f_DllBattle_000584D4(layout, row.pane);
                PlaySound(me, 0x6000F);
            }
            break;
        case 2:
            if (f_DllBattle_00001BA8(me->buttons)) {
                f_DllBattle_00057564(me, me->next, 7);
            }
            break;
        case 1:
            if (me->animation >= 0x21 || f_DllBattle_00001D70(me->texts, me->layout_E8, me->animation)) {
                f_DllBattle_000016E0(me->texts, me->layout_E8, me->animation);
                f_DllBattle_00057564(me, me->next, 7);
            }
            break;
        case 3:
            f_DllBattle_000970AC(me);
            f_DllBattle_00057564(me, 4, 7);
            break;
        case 4:
            if (me->box->v14() == 4) {
                f_DllBattle_000015E8(me->texts, me->layout_E8, 0x20);
                f_DllBattle_00057564(me, 0, 7);
            }
            break;
        case 5:
            if (f_DllBattle_00000248(keys, 0x10, 0) || f_DllBattle_00000248(keys, 0x20, 0) ||
                f_DllBattle_00000250(touch)) {
                f_DllBattle_00057564(me, 0, 7);
            }
            break;
        default:
            f_DllBattle_000003A8(0, 0, 0);
        case 6:
            if (me->answer == 5) {
                f_DllBattle_000003A8(0, 0, 0);
            }
            me->done = true;
            break;
    }
}
extern "C" void f_DllBattle_000969D8(Unk_CommandMenu* me) {
    f_DllBattle_00001B90(me->buttons);
    f_DllBattle_000969F4(me);
}
