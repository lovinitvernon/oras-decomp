// file: src/main/unsorted/f_DllField_000CB44C__DllField_0x000CB44C.cpp
#include "types.h"
// Every name is a guess: only the offsets, the values and the calls are the game's.

//! DllField:0x000CB44C f_DllField_000CB44C set=fpreg
struct Unk_Vec {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_Pane {
    u8 pad_0[0xC];
    Unk_Pane* parent;
    u8 pad_10[0x18];
    Unk_Vec place;
};
struct Unk_DragRow {
    u32 unk_0;
    u32 unk_4;
    u32 pane;
    u32 home;
    u32 unk_10;
    u32 unk_14;
};
struct Unk_DragSave {
    u8* unk_0;
};
struct Unk_DragSystem {
    u8 pad_0[0x1C];
    Unk_DragSave* save;
};
struct Unk_DragField {
    u8 pad_0[0x60];
    Unk_DragSystem* system;
};
struct Unk_DragPage {
    u8 pad_0[0x1C];
    Unk_DragField* field;
    u8 pad_20[0x50];
    void* layout;
    u8 pad_74[0xE];
    u8 from;
    u8 step;
    u8 pad_84[4];
    f32 fromX;
    f32 fromY;
    f32 toX;
    f32 toY;
    u32 to;
};
extern "C" {
extern const Unk_DragRow data_DllField_000F9988[];
Unk_Pane* f_DllField_00001300(void* layout, u32 pane);
void f_DllField_000735FC(Unk_Pane* pane, const Unk_Vec* place);
u32 f_DllField_00000F28(void* save, u8 at);
void f_DllField_00003C48(Unk_Pane* parent, Unk_Pane* pane);
void f_DllField_00005760(Unk_Pane* parent, Unk_Pane* before, Unk_Pane* pane);
}
static void Move(Unk_DragPage* me, u32 at, const f32& x, const f32& y) {
    Unk_Pane* pane = f_DllField_00001300(me->layout, data_DllField_000F9988[at].pane);
    Unk_Vec place = pane->place;
    place.x += x;
    place.y += y;
    f_DllField_000735FC(pane, &place);
}
static void MoveToFront(Unk_DragPage* me, Unk_Pane* pane) {
    Unk_Pane* parent = pane->parent;
    f_DllField_00003C48(parent, pane);
    f_DllField_00005760(parent, f_DllField_00001300(me->layout, 0x9C), pane);
}
extern "C" bool f_DllField_000CB44C(Unk_DragPage* me) {
    if (me->step != 4) {
        Move(me, me->from, me->fromX, me->fromY);
        if (me->to != me->from) {
            Move(me, me->to, me->toX, me->toY);
        }
        me->step++;
        return true;
    }
    void* order = me->field->system->save->unk_0 + 0x16AB8;
    {
        Unk_Vec place = f_DllField_00001300(me->layout, data_DllField_000F9988[f_DllField_00000F28(order, me->to)].home)->place;
        f_DllField_000735FC(f_DllField_00001300(me->layout, data_DllField_000F9988[me->from].pane), &place);
        MoveToFront(me, f_DllField_00001300(me->layout, data_DllField_000F9988[me->from].pane));
    }
    if (me->to != me->from) {
        Unk_Vec place = f_DllField_00001300(me->layout, data_DllField_000F9988[f_DllField_00000F28(order, me->from)].home)->place;
        f_DllField_000735FC(f_DllField_00001300(me->layout, data_DllField_000F9988[me->to].pane), &place);
        MoveToFront(me, f_DllField_00001300(me->layout, data_DllField_000F9988[me->to].pane));
    }
    return false;
}
