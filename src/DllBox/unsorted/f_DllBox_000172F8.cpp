// file: src/main/unsorted/f_DllBox_000172F8__DllBox_0x000172F8.cpp
#include "types.h"
// Type, field and helper names are guesses; offsets and calls are the game's.
//! DllBox:0x000172F8 f_DllBox_000172F8 set=fpreg
struct Unk_Touch { u8 pad_0[0x14]; void* device; };
struct Unk_View { void* unk_0; void* layout; };
struct Unk_Cell { u8 place; u8 tray; u8 width; u8 height; };
struct Unk_Hold { u8 pad_0[0x4F4]; Unk_Cell cell; };
struct Unk_Parts {
    Unk_View* view;
    Unk_Touch* touch;
    Unk_Hold hold;
    u8 pad_500[0x28];
    u16 x;
    u16 y;
    u8 pad_52C[0x18];
    u32 next;
    s32 chosen;
    u8 pad_54C[0xC];
    u32 step;
};
struct Unk_BoxState { u8 pad_0[0x1D]; u8 from; u8 place; u8 pad_1F; u16 kind; u8 pad_22[2]; u32 item; };
struct Unk_BoxTask { u32 unk_0; Unk_BoxState state; u8 pad_2C[0x24]; Unk_Parts* parts; };
struct Unk_PaneRow { u32 pane; u32 unk_4; u32 unk_8; };
struct Unk_PanePair { u32 pane; u32 unk_4; };
extern "C" {
extern const Unk_PaneRow data_DllBox_000204F8[6];
extern const Unk_PanePair data_DllBox_000208D0[3];
void f_DllBox_000001B8(void*, u32, u32, u32);
bool f_DllBox_000003B8(void*);
void f_DllBox_00000368(void*, u16*, u16*);
void f_DllBox_0000E160(Unk_Hold*);
void f_DllBox_0000E0C4(Unk_View*, Unk_Hold*);
void* f_DllBox_00012938(Unk_Hold*, u32);
void f_DllBox_0000DF94(Unk_View*, void*);
void f_DllBox_00010600(Unk_View*, Unk_Hold*, u32);
void f_DllBox_000001D0(u32, u32, s32, u32);
bool f_DllBox_00000328(void*, u32, u32);
void f_DllBox_00010568(Unk_View*, Unk_Hold*, u32);
void f_DllBox_000198A4(Unk_View*, Unk_Hold*, u32, u32);
void f_DllBox_0001145C(Unk_View*, void*, u32, u32, u32, u32);
void f_DllBox_000118B4(Unk_BoxTask*, u32, u32);
}
static void HideRows(Unk_View* view) {
    for (s32 i = 0; i < 6; i++) {
        f_DllBox_000001B8(view->layout, 2, data_DllBox_000204F8[i].pane, 0);
    }
}
static void HidePairs(Unk_View* view) {
    for (s32 i = 0; i < 3; i++) {
        f_DllBox_000001B8(view->layout, 2, data_DllBox_000208D0[i].pane, 0);
    }
}
static bool GetTouch(Unk_Touch* touch, u16* x, u16* const& y) {
    if (f_DllBox_000003B8(touch->device)) {
        f_DllBox_00000368(touch->device, x, y);
        return true;
    }
    return false;
}
static s32 Abs(s32 value) { return value < 0 ? -value : value; }
static bool IsNear(Unk_BoxTask* me, u16 x, u16 y) {
    Unk_Parts* parts = me->parts;
    s32 distance = Abs(parts->x - x) + Abs(parts->y - y);
    if (distance < 4) {
        return true;
    }
    return false;
}
static void SetCell(Unk_Parts* parts, u8 place, u32 tray, u8 width, u8 height) {
    parts->hold.cell.place = place;
    parts->hold.cell.tray = tray;
    parts->hold.cell.width = width;
    parts->hold.cell.height = height;
}
static void Grab(Unk_Parts* parts, Unk_Hold* hold, u8 place, s32 tray) {
    SetCell(parts, place, tray == 0xFF ? 0xFD : tray, 1, 1);
    f_DllBox_0000E160(hold);
}
static bool IsDone(Unk_View* view, u32 group, u32 pane) {
    return f_DllBox_00000328(view->layout, group, pane);
}
static void Leave(Unk_Parts* parts, u32 next, s32 chosen, u32 step) {
    parts->next = next;
    parts->chosen = chosen;
    parts->step = step;
}
static void HidePanes(Unk_View* view, u32 on) {
        f_DllBox_000001B8(view->layout, 2, 0x10C, on);
    f_DllBox_000001B8(view->layout, 2, 0x10E, on);
}
static void Track(Unk_Parts* parts) {
    u16 x;
    u16 y;
    if (GetTouch(parts->touch, &x, &y)) {
        parts->x = x;
        parts->y = y;
    }
}
extern "C" u32 f_DllBox_000172F8(Unk_BoxTask* me) {
    Unk_BoxState* state = &me->state;
    Unk_Parts* parts = me->parts;
    switch (parts->step) {
    case 0:
        HideRows(parts->view);
        HidePairs(parts->view);
        parts->step++;
        break;
    case 1: {
        u16 x;
        u16 y;
        if (GetTouch(parts->touch, &x, &y)) {
            if (IsNear(me, x, y)) {
                break;
            }
            Grab(parts, &parts->hold, state->place, (s16)state->kind);
            f_DllBox_0000E0C4(parts->view, &parts->hold);
            f_DllBox_0000DF94(parts->view, f_DllBox_00012938(&parts->hold, 1));
            f_DllBox_00010600(parts->view, &parts->hold, 4);
            parts->step++;
        } else {
            f_DllBox_000001D0(0x60001, 0, -1, 0);
            return 0x19;
        }
        break;
    }
    case 2: {
        if (IsDone(parts->view, 2, 4)) {
            f_DllBox_00010568(parts->view, &parts->hold, 4);
            parts->step++;
        }
        Track(parts);
        f_DllBox_000198A4(parts->view, &parts->hold, parts->x, parts->y);
        break;
    }
    case 3:
        f_DllBox_0001145C(parts->view, &state->item, 1, 1, 1, 1);
        HidePanes(parts->view, 0);

        if (state->kind == 0xFF) {
            f_DllBox_000118B4(me, 1, state->place);
        } else {
            f_DllBox_000118B4(me, 0, state->place);
        }
        Leave(parts, 3, -1, 0);
        f_DllBox_000001D0(0x60009, 0, -1, 0);
        return 0x51;
    }
    return 0x50;
}
