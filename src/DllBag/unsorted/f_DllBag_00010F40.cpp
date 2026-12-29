// file: src/main/unsorted/f_DllBag_00010F40__DllBag_0x00010F40.cpp
#include "types.h"
// All names are guesses; only the offsets, values and calls are the game's.
struct Unk_BagRoot { u8 pad_0[8]; void* layout; u8 pad_C[0x4c]; void* cursor; };
struct Unk_BagWork {
    Unk_BagRoot* root;
    void* input;
    u8 pad_8[0x24];
    bool chosen;
    void SetChosen(u8 on) { chosen = on; }
    u8 pad_2D[0x1f];
    u16 item;
    u16 most;
    s32 count;
    u32 price;
};
struct Unk_BagStep { u8 pad_0[0x44]; u32 after; u8 pad_48[0x10]; Unk_BagWork* work; };
extern "C" {
u32 f_DllBag_00013C84(void* input);
void f_DllBag_000087AC(Unk_BagRoot*, u32, u32, u32);
void f_DllBag_00008E74(Unk_BagRoot*, u32, u16, u16, u32);
void f_DllBag_000001E8(void*, u32, u32, u32);
void f_DllBag_00000268(u32, u32, s32, u32);
void f_DllBag_000001C8(void*, u32, u32, u32, u32);
void f_DllBag_0000A04C(Unk_BagRoot*, bool);
void f_DllBag_0000C990(Unk_BagRoot*, bool);
void f_DllBag_000001E0(void*, u32);
bool f_DllBag_000005F0(void*, u32, u32);
}
//! DllBag:0x00010F40 f_DllBag_00010F40
static inline void ShowCount(Unk_BagWork* work) {
    f_DllBag_00000268(0x60004, 0, -1, 0);
    f_DllBag_000087AC(work->root, work->count, work->price * work->count, 1);
}
static void Move(u8 on, u32 pane, Unk_BagRoot* view) {
    f_DllBag_000001C8(view->layout, 2, pane, on, on);
}
static void Press(Unk_BagWork* work, u32 pane, bool on) {
    Move(on, pane, work->root);
}
static void Leave(Unk_BagStep* me, const u32& after) {
    me->after = after;
    me->work->chosen = false;
}
extern "C" u32 f_DllBag_00010F40(Unk_BagStep* me) {
    Unk_BagWork* work = me->work;
    switch (f_DllBag_00013C84(work->input)) {
    case 0:
        break;
    case 1: {
        Unk_BagWork* now = me->work;
        f_DllBag_000087AC(now->root, 0, 0, 0);
        f_DllBag_00008E74(now->root, 1, now->item, now->count, now->price * now->count);
        f_DllBag_000001E8(now->root->layout, 2, 3, 0);
        u8 next = 4;
        Leave(me, 0x44);
        return next;
    }
    case 2:
        f_DllBag_00000268(0x60001, 0, -1, 0);
        Press(work, 0x16, 1);
        return 0x42;
    case 3: {
        Unk_BagWork* now = me->work;
        f_DllBag_0000A04C(now->root, false);
        f_DllBag_000087AC(now->root, 0, 0, 0);
        f_DllBag_0000C990(now->root, true);
        f_DllBag_000001E0(now->root->cursor, 1);
        f_DllBag_000001E8(now->root->layout, 2, 3, 0);
        return 0x3f;
    }
    case 4:
        f_DllBag_00000268(0x60003, 0, -1, 0);
        Press(work, 0x19, 1);
        return 0x43;
    case 5:
        if (!f_DllBag_000005F0(work->root->layout, 2, 0x46)) {
            break;
        }
    case 6:
        if (++work->count > work->most) {
            work->count = 1;
        }
        ShowCount(work);
        break;
    case 7:
        if (!f_DllBag_000005F0(work->root->layout, 2, 0x49)) {
            break;
        }
    case 8:
        if (--work->count <= 0) {
            work->count = work->most;
        }
        ShowCount(work);
        break;
    case 9:
        work->count -= 10;
        if (work->count <= 0) {
            work->count = work->most;
        }
        ShowCount(work);
        break;
    case 10:
        work->count += 10;
        if (work->count > work->most) {
            work->count = 1;
        }
        ShowCount(work);
        break;
    }
    return 0x41;
}
