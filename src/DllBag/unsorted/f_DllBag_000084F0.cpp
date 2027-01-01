// file: src/main/unsorted/f_DllBag_000084F0.cpp
#include "types.h"
#include <string.h>
// The step of the bag that waits for a button or a tab: it opens the item, sorts, moves to another pocket or leaves.
// Names are guesses; only the offsets, values and calls are the game's.
struct Unk_BagHeap;
struct Unk_BagItem {
    u16 id;
    u16 count;
};
struct Unk_BagSetup {
    u8 pad_0[0x30];
    void* items;
    void* berries;
    u8 pad_38[8];
    u16 item;
    u16 unk_42;
};
struct Unk_BagRoot;
struct Unk_BagWindow {
    u8 pad_0[0x88];
    u32 unk_88;
};
struct Unk_BagInput {
    u8 pad_0[0x24];
    Unk_BagWindow* window;
};
struct Unk_BagAnswer {
    u8 kind;
    u8 pocket;
    u8 pad_2[2];
    u32 unk_4[10];
};
struct Unk_BagWork {
    Unk_BagRoot* root;
    Unk_BagInput* input;
    u8 pad_8[0xC];
    void* buttons;
    u8 pad_18[0x18];
    Unk_BagItem* sorted;
    bool isSorting;
    u8 pad_35[5];
    u8 unk_3A;
    u8 pad_3B[0x25];
    Unk_BagAnswer answer;
};
struct Unk_BagPart {
    Unk_BagSetup* setup;
    u8 pad_4[0x30];
    u32 pocket;
    u8 pad_38[4];
    u32 next;
    u32 state;
    u32 unk_44;
};
struct Unk_BagTask {
    u32 unk_0;
    void* heap;
    Unk_BagPart part;
    u8 pad_50[8];
    Unk_BagWork* work;
    u32 unk_5C;
    Unk_BagHeap* listHeap;
};
extern "C" {
void f_DllBag_00000218(u32, u32, u32);  // an assertion that does nothing
u32 f_DllBag_00000240(void* buttons);
void f_DllBag_00000268(u32 sound, u32, s32, u32);
void f_DllBag_00000270(u32, u32, u32, u32);
u32 f_DllBag_00000278(void* items, u32 pocket);
const Unk_BagItem* f_DllBag_00000280(void* items, u32 pocket, u32* count);
void* f_DllBag_00000288(u32 size, Unk_BagHeap* heap, u32);
void f_DllBag_00000290(void* to, const void* from, u32 size);
void f_DllBag_00000298(void* buttons, u32);
u32 f_DllBag_000002A0(void* berries, u32 pocket);
void f_DllBag_00000EC0(Unk_BagTask*);
void f_DllBag_00008144(Unk_BagTask*);
void f_DllBag_0000ACAC(Unk_BagTask*, s32 by);
void f_DllBag_0000AE28(Unk_BagTask*);
void f_DllBag_0000AFAC(Unk_BagRoot*, u32*, u32);
u32 f_DllBag_0000B004(Unk_BagInput*);
void f_DllBag_0000B4B4(Unk_BagTask*);
void f_DllBag_0000C990(Unk_BagRoot*, bool);
}
static u32 Leave(Unk_BagTask* me, u32 next, u32 state) {
    Unk_BagPart* part = &me->part;
    part->unk_44 = 0;
    part->next = next;
    f_DllBag_00000270(2, 0, 8, 0);
    me->part.state = state;
    return 2;
}
static void Fill(Unk_BagAnswer* answer, const u32& kind, const u32& pocket) {
    memset(answer, 0, sizeof(*answer));
    answer->kind = kind;
    answer->pocket = pocket;
}
static u32 Answer(Unk_BagTask* me, const u32& kind) {
    Fill(&me->work->answer, kind, me->part.pocket);
    return 8;
}
static u32 Count(const Unk_BagTask* me, u32 pocket) {
    if (pocket == 5) {
        return f_DllBag_000002A0(me->part.setup->berries, pocket);
    }
    return f_DllBag_00000278(me->part.setup->items, pocket);
}
// takes a copy of the pocket's items to sort
static void StartSort(Unk_BagTask* me) {
    Unk_BagWork* work = me->work;
    u32 count;
    const Unk_BagItem* items = f_DllBag_00000280(me->part.setup->items, me->part.pocket, &count);
    work->sorted = static_cast<Unk_BagItem*>(f_DllBag_00000288(count * sizeof(Unk_BagItem), me->listHeap, 1));
    f_DllBag_00000290(work->sorted, items, count * sizeof(Unk_BagItem));
    work->isSorting = true;
    f_DllBag_00000298(work->buttons, 1);
    f_DllBag_0000C990(work->root, false);
}
//! DllBag:0x000084F0 f_DllBag_000084F0
extern "C" u32 f_DllBag_000084F0(Unk_BagTask* me) {
    Unk_BagPart* part = &me->part;
    Unk_BagWork* work = me->work;
    if (work->input->window->unk_88 == 0) {
        switch (f_DllBag_00000240(work->buttons)) {
        case 7:
            f_DllBag_00008144(me);
            work->unk_3A = 1;
            return 0x2E;
        case 8:
            f_DllBag_00000218(0, 0, 0);
            return 0x39;
        case 9:
            f_DllBag_0000B4B4(me);
            return 0x2C;
        case 1: case 2: case 3: case 4: case 5: case 6: case 10:
            return 0x39;
        case 0:
            break;
        }
    }
    u32 key = f_DllBag_0000B004(work->input);
    switch (key) {
    case 1:
        f_DllBag_0000AFAC(work->root, &me->unk_5C, 0);
        f_DllBag_0000AE28(me);
        return 9;
    case 2:
        f_DllBag_00000EC0(me);
        return 0xB;
    case 4:
        part->setup->unk_42 = 0;
        return Leave(me, 0x4D, 1);
    case 5:
        f_DllBag_0000ACAC(me, -1);
        break;
    case 6:
        f_DllBag_0000ACAC(me, 1);
        break;
    case 7:
        f_DllBag_00000218(0, 0, 0);
        break;
    case 8:
        if (Count(me, me->part.pocket) != 0) {
            StartSort(me);
            work->unk_3A = 0;
            f_DllBag_00000268(0x60001, 0, -1, 0);
            return 7;
        }
        break;
    case 9: case 10: case 11: case 12: case 13:
        return Answer(me, key - 9);
    case 0: case 3:
        break;
    }
    return 0x39;
}
