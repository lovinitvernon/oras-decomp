// file: src/main/unsorted/f_DllPokeList_0000173C__DllPokeList_0x0000173C.cpp
#include "types.h"
//! DllPokeList:0x0000173C f_DllPokeList_0000173C set=fpreg
// Names are guesses; only the offsets come from the game.
struct Unk_Pos { f32 x; f32 y; f32 z; };
struct Unk_DragRow { u32 unk_0; u32 pane; u8 unk_8[0x68]; };
struct Unk_Mover {
    virtual void vf0(); virtual void vf1(); virtual void vf2();
};
struct Unk_Files { u32 unk_0; void* work; };
struct Unk_PokeList {
    u8 unk_0[0xC];
    u32 layout[5];
    u32 touch[3];
    void* buttons[4];
    u8 buttonCount;
    u8 unk_3D[3];
    Unk_Mover* mover;
    u8 unk_44[8];
    Unk_Files* files;
    u8 unk_50[8];
    u8 isShown;
    u8 unk_59[0x6B];
    u8 isDragging;
    u8 dragAt;
    u8 unk_C6[2];
    f32 offsetX;
    f32 offsetY;
    u8 unk_D0[4];
    u8 hasCursor;
    u8 unk_D5[0xF];
    void* unk_E4;
};
extern "C" {
void* f_DllPokeList_000002E4(void*);
u32 f_DllPokeList_000002EC(void*);
void* f_DllPokeList_000001C4(void*);
void* f_DllPokeList_000001A4(void*, u32);
void f_DllPokeList_0000025C(void*, void*, u32, Unk_Pos*);
void f_DllPokeList_0000027C(void*, void*, u32, const Unk_Pos*);
s32 f_DllPokeList_000002F4(void*);
s32 f_DllPokeList_000002FC(void*);
void f_DllPokeList_00000E38(Unk_PokeList*, u32);
u32 f_DllPokeList_00000304(void*);
void f_DllPokeList_0000030C(void*);
void f_DllPokeList_00000314(void*);
u32 f_DllPokeList_00000224(void*, void*, u32, s32);
void f_DllPokeList_0000031C(void*, u32, u32, u32, u32);
extern const Unk_DragRow data_DllPokeList_000116E8[];
}
static void ToScreen(const s32& x, const s32& y, Unk_Pos* pos) {
    pos->x = x - 160;
    pos->y = 120 - y;
}
static void MoveCursor(Unk_PokeList* me) {
    if (!me->hasCursor) {
        return;
    }
    void* touch = f_DllPokeList_000002E4(me->touch);
    if (f_DllPokeList_000002EC(touch)) {
        Unk_Pos pos;
        void* tool = f_DllPokeList_000001C4(me->layout);
        f_DllPokeList_0000025C(tool, f_DllPokeList_000001A4(me->layout, 0), 0x144, &pos);
        s32 x = f_DllPokeList_000002F4(touch);
        ToScreen(x, f_DllPokeList_000002FC(touch), &pos);
        f_DllPokeList_0000027C(tool, f_DllPokeList_000001A4(me->layout, 0), 0x144, &pos);
    }
}
static void MoveIcon(Unk_PokeList* me) {
    if (!me->isDragging) {
        return;
    }
    void* touch = f_DllPokeList_000002E4(me->touch);
    if (f_DllPokeList_000002EC(touch)) {
        Unk_Pos pos;
        void* tool = f_DllPokeList_000001C4(me->layout);
        f_DllPokeList_0000025C(tool, f_DllPokeList_000001A4(me->layout, 0), data_DllPokeList_000116E8[me->dragAt].pane, &pos);
        s32 x = f_DllPokeList_000002F4(touch);
        s32 y = f_DllPokeList_000002FC(touch);
        f32 left = x - 160;
        pos.x = me->offsetX + left;
        pos.y = (120 - y) + me->offsetY;
        f_DllPokeList_0000027C(tool, f_DllPokeList_000001A4(me->layout, 0), data_DllPokeList_000116E8[me->dragAt].pane, &pos);
    }
}
static void UpdateIcon(Unk_PokeList* const& me, u32 at) {
    if (!me->isDragging || me->dragAt != at) {
        f_DllPokeList_00000E38(me, at);
    }
}
static void UpdateIcons(Unk_PokeList* me) {
    if (me->isShown) {
        for (u8 i = 0; i < 6; i++) {
            UpdateIcon(me, i);
        }
    }
    if (me->buttonCount != 1) {
        return;
    }
    for (u8 i = 0; i < 4; i++) {
        if (me->buttons[i] != 0 && f_DllPokeList_00000304(me->buttons[i])) {
            break;
        }
    }
}
extern "C" void f_DllPokeList_0000173C(Unk_PokeList* me) {
    MoveCursor(me);
    MoveIcon(me);
    UpdateIcons(me);
    f_DllPokeList_0000030C(f_DllPokeList_000001A4(me->layout, 0));
    f_DllPokeList_00000314(me->unk_E4);
    u32 frames = f_DllPokeList_00000224(me->mover, me->files->work, 0, -2);
    me->mover->vf2();
    f_DllPokeList_0000031C(me->mover, frames, 1, 1, 0);
}
