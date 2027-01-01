// file: src/main/unsorted/f_DllBag_0000D590__DllBag_0x0000D590.cpp
#include "types.h"
#include <string.h>
// Names are guesses; only the offsets, values and calls are the game's.
#include "Unk_Vector3.h"
struct Unk_BagItem { u16 id; u16 count; };
struct Unk_BagPair { u16 item; u16 kind; };
struct Unk_BagSetup { u8 pad_0[0x40]; u16 item; u16 unk_42; };
struct Unk_BagRoot { u8 pad_0[8]; void* layout; };
struct Unk_BagWindow { u8 pad_0[0x88]; u32 unk_88; };
struct Unk_BagInput { u8 pad_0[0x24]; Unk_BagWindow* window; };
struct Unk_BagAnswer { u8 kind; u8 pocket; u8 pad_2[2]; u32 unk_4[10]; };
struct Unk_BagWork {
    Unk_BagRoot* root;
    Unk_BagInput* input;
    u8 pad_8[8];
    void* unk_10;
    void* unk_14;
    u8 pad_18[0x34];
    u16 item;
    u16 kind;
    u8 pad_50[0x10];
    Unk_BagAnswer answer;
};
struct Unk_BagPart {
    Unk_BagSetup* setup;
    u8 pad_4[0x2C];
    u16 unk_30;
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
};
extern "C" {
u32 f_DllBag_00000240(void*);
const Unk_BagItem* f_DllBag_0000A7BC(Unk_BagTask*);
void f_DllBag_00000270(u32, u32, u32, u32);
void f_DllBag_00000218(u32, u32, u32);
void f_DllBag_0000C7B4(Unk_BagTask*);
void f_DllBag_0000C178(Unk_BagRoot*, void*, const Unk_BagPair*, u32*, bool, u32);
u32 f_DllBag_0000B004(Unk_BagInput*);
void f_DllBag_0000AFAC(Unk_BagRoot*, u32*, u32);
void f_DllBag_00000248(void*, u32, u32, const Unk_Vector3*);
void f_DllBag_0000AE28(Unk_BagTask*);
void f_DllBag_0000ACAC(Unk_BagTask*, s32);
}
//! DllBag:0x0000D590 f_DllBag_0000D590 set=fpreg
static void Load(Unk_BagTask* me, const u32& a) {
    me->part.unk_44 = a;
    f_DllBag_00000270(2, a, 8, a);
}
static u32 Finish(Unk_BagTask* me, u32 state) {
    Load(me, 0);
    me->part.state = state;
    return 2;
}
static u32 Open(Unk_BagTask* me, u32 next, u32 state) {
    Unk_BagPart* part = &me->part;
    part->unk_44 = 0;
    part->next = next;
    f_DllBag_00000270(2, 0, 8, 0);
    me->part.state = state;
    return 2;
}
static u32 Take(Unk_BagTask* me) {
    Unk_BagPart* part = &me->part;
    const Unk_BagItem* item = f_DllBag_0000A7BC(me);
    if (item == 0) {
        f_DllBag_00000218(0, 0, 0);
        part->setup->item = 0;
        part->setup->unk_42 = 0;
        part->next = 0x4D;
    } else {
        part->setup->item = item->id;
        part->setup->unk_42 = 0;
        part->next = 0x4D;
    }
    return Finish(me, 1);
}
static void Fill(Unk_BagAnswer* answer, u8 kind, const u32& pocket) {
    memset(answer, 0, sizeof(*answer));
    answer->kind = kind;
    answer->pocket = pocket;
}
static u32 Answer(Unk_BagTask* me, u8 kind) {
    Fill(&me->work->answer, kind, me->part.pocket);
    return 8;
}
static void Hide(Unk_BagRoot* root) {
    Unk_Vector3 place(-320.0f, 0.0f, 0.0f);
    f_DllBag_00000248(root->layout, 1, 0xB0, &place);
}
static void Show(Unk_BagTask* me, Unk_BagWork* work, Unk_BagPart* part) {
    f_DllBag_0000C7B4(me);
    Unk_BagPair pair;
    pair.item = work->item;
    pair.kind = work->kind;
    f_DllBag_0000C178(work->root, work->unk_10, &pair, &me->unk_5C, part->unk_30 != 0, 1);
}
extern "C" u32 f_DllBag_0000D590(Unk_BagTask* me) {
    Unk_BagPart* part = &me->part;
    Unk_BagWork* work = me->work;
    if (work->input->window->unk_88 == 0) {
        switch (f_DllBag_00000240(work->unk_14)) {
        case 7:
            return Take(me);
        case 9:
            Show(me, work, part);
            
        case 1: case 2: case 3: case 4: case 5: case 6: case 8: case 10:
            return 0x4A;
        }
    }
    u32 key = f_DllBag_0000B004(work->input);
    switch (key) {
    case 1:
        f_DllBag_0000AFAC(work->root, &me->unk_5C, 0);
        Hide(work->root);
        f_DllBag_0000AE28(me);
        return 9;
    case 3:
        Hide(work->root);
        part->setup->item = 0;
        part->setup->unk_42 = 1;
        return Open(me, 0x4D, 1);
    case 4:
        Hide(work->root);
        part->setup->item = 0;
        part->setup->unk_42 = 0;
        return Open(me, 0x4D, 1);
    case 7:
        f_DllBag_00000218(0, 0, 0);
        break;
    case 5:
        f_DllBag_0000ACAC(me, -1);
        return 0x4A;
    case 6:
        f_DllBag_0000ACAC(me, 1);
        break;
    case 9: case 10: case 11: case 12: case 13:
        return Answer(me, key - 9);
    case 0: case 2: case 8:
        break;
    }
    return 0x4A;
}
