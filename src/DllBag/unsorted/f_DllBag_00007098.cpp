// file: src/main/unsorted/f_DllBag_00007098.cpp
#include "types.h"
// Shows the item that the cursor is on. All names are guesses.
struct Unk_BagParam {
    u8 mode;
    u8 unk_1[0x2F];
    void* items;
    void* registered;
};
struct Unk_BagItem {
    u16 id;
    u16 count;
};
struct Unk_BagState {
    Unk_BagParam* param;
    u8 unk_4[0x2C];
    u16 moving;
    u16 unk_32;
    u32 pocket;
};
struct Unk_BagView {
    void* page;
    u8 unk_4[0xC];
    void* itemData;
    u8 unk_14[0x20];
    bool plain;
    u8 unk_35[0xF];
    bool hidden;
};
struct Unk_Bag {
    u8 unk_0[8];
    Unk_BagState state;
    u8 unk_40[0x18];
    Unk_BagView* view;
    u8 icon[4];
};
extern "C" {
void f_DllBag_00000218(u32 a, u32 b, u32 c);
bool f_DllBag_000002D8(void* registered, u16 id);
u32 f_DllBag_00000368(void* itemData, u16 id, u32 what);
Unk_BagItem* f_DllBag_00000528(void* items, u32 pocket, u32 index);
u16* f_DllBag_000005F8(void* registered);
Unk_BagItem* f_DllBag_00000600(void* items, u32 pocket, u16 id);
void f_DllBag_00009D10(Unk_Bag* me, u32 id);
void f_DllBag_0000A414(void* page, s32 cursor, u32 how);
void f_DllBag_0000BFC8(Unk_Bag* me, u32 id);
void f_DllBag_0000C178(void* page, void* itemData, const Unk_BagItem* item, void* icon, bool moving, bool on);
}
static u16 GetRegistered(Unk_Bag* me, u32 index) {
    return f_DllBag_000005F8(me->state.param->registered)[index];
}
static Unk_BagItem* GetItem(Unk_Bag* me, u32 index) {
    Unk_BagState* state = &me->state;
    Unk_BagView* view = me->view;
    if (state->pocket == 5) {
        u16 id = GetRegistered(me, index);
        return f_DllBag_00000600(state->param->items, f_DllBag_00000368(view->itemData, id, 11), id);
    }
    return f_DllBag_00000528(state->param->items, state->pocket, index);
}
//! DllBag:0x00007098 f_DllBag_00007098 set=fpreg
extern "C" void f_DllBag_00007098(Unk_Bag* me, u32, u32, s32 cursor, u32 index) {
    Unk_BagState* state = &me->state;
    Unk_BagView* view = me->view;
    if (view->hidden == 1) {
        return;
    }
    if (cursor == -1) {
        f_DllBag_0000C178(view->page, view->itemData, 0, me->icon, state->moving != 0, true);
        if (state->param->mode == 0 || state->param->mode == 5) {
            f_DllBag_0000BFC8(me, 0);
        } else if (state->param->mode == 1 || state->param->mode == 6 || state->param->mode == 2) {
            f_DllBag_00009D10(me, 0);
        }
        return;
    }
    Unk_BagItem* item = GetItem(me, index);
    if (item == 0) {
        f_DllBag_00000218(0, 0, 0);
        return;
    }
    f_DllBag_0000C178(view->page, view->itemData, item, me->icon, state->moving != 0, true);
    if (!view->plain) {
        if (f_DllBag_000002D8(state->param->registered, item->id)) {
            f_DllBag_0000A414(view->page, cursor, 1);
        } else {
            f_DllBag_0000A414(view->page, cursor, 3);
        }
    } else {
        f_DllBag_0000A414(view->page, cursor, 2);
    }
    if (state->param->mode == 0 || state->param->mode == 5) {
        f_DllBag_0000BFC8(me, item->id);
    } else if (state->param->mode == 1 || state->param->mode == 6 || state->param->mode == 2) {
        f_DllBag_00009D10(me, item->id);
    }
}
