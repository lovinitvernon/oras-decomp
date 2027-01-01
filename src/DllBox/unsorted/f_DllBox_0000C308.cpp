// file: src/main/unsorted/f_DllBox_0000C308__DllBox_0x0000C308.cpp
#include "types.h"
// Structure and member names are guesses.
struct Unk_Point { f32 x, y, z; };
struct Unk_Select { u8 unk_0[0x1D]; u8 kind; u8 slot; u8 unk_1F; u16 box; u8 unk_22[2]; u8 unk_24[0x28]; };
struct Unk_Panel { u32 unk_0; void* layout; };
struct Unk_TrayRow { u32 id; u32 unk_4; };
struct Unk_TrayRows { u32 unk_0[2]; Unk_TrayRow* rows; u32 count; };
struct Unk_Tray { u8 unk_0[0x1C]; void* unk_1C; u32 unk_20; Unk_TrayRows* list; };
struct Unk_BoxPane { u32 pane; };
struct Unk_View {
    u8 unk_0[0x4F4];
    u8 slot;
    u8 box;
    u8 flagA;
    u8 flagB;
    u8 unk_4F8[4];
    u8 unk_4FC[0x1C];
    void* member;
    u8 unk_51C[0xC];
    u8 fromBox;
    u8 fromSlot;
    u8 unk_52A[2];
    u8 unk_52C;
    u8 unk_52D[0x17];
    f32 speed;
    bool isMoving;
    u8 unk_549[7];
    void Mark(u8 a, u8 b, u8 on, u8 other) {
        slot = a;
        box = b;
        flagA = on;
        flagB = other;
    }
};
struct Unk_Parts {
    Unk_Panel* panel;
    Unk_Tray* tray;
    Unk_View view;
    u32 step;
};
struct Unk_BoxTask { u32 unk_0; Unk_Select select; Unk_Parts* parts; };
extern "C" {
void f_DllBox_0001145C(Unk_Panel*, void*, u32, u32, u32, u32);
void f_DllBox_000118B4(Unk_BoxTask*, u32, u32);
void f_DllBox_0000EF94(Unk_BoxTask*, u32);
u32 f_DllBox_000001E0(void*);
u32 f_DllBox_00012334(Unk_Tray*, u32);
void f_DllBox_000122D0(Unk_BoxTask*, u32, u32, u32);
void f_DllBox_00000348(void*, u32, u32, u32);
void f_DllBox_00000350(void*, u32, u32, u32, u32);
bool f_DllBox_00000328(void*, u32, u32);
void f_DllBox_000001D0(u32, u32, s32, u32);
void f_DllBox_00000390(Unk_Point*, void*, u32, u32);
bool f_DllBox_0000E9C0(Unk_Panel*, u32);
void f_DllBox_00000370(void*, u32, u32);
void f_DllBox_0000FC88(Unk_Panel*, u32, Unk_Point*, u32);
void f_DllBox_00000398(void*, u32, u32, const Unk_Point*);
void f_DllBox_000001B8(void*, u32, u32, u32);
void f_DllBox_0001A484(Unk_Panel*);
void f_DllBox_0000F140(Unk_Panel*, f32);
}
//! DllBox:0x0000C308 f_DllBox_0000C308 set=fpreg
static bool Done(Unk_Panel* panel, u32 group, u32 pane) {
    return f_DllBox_00000328(panel->layout, group, pane);
}
static void Stop(Unk_Panel* panel, u32 group, u32 pane) {
    f_DllBox_00000348(panel->layout, group, pane, 0);
}
static void Play(Unk_Panel* panel, u32 pane) {
    f_DllBox_00000348(panel->layout, 2, 6, 0);
    f_DllBox_00000350(panel->layout, 2, pane, 1, 1);
}
static void SetRows(Unk_Tray* tray, u32 id, u32 on) {
    for (u32 i = 0; i < tray->list->count; i++) {
        if (tray->list->rows[i].id == id) {
            f_DllBox_00000370(tray->unk_1C, static_cast<u8>(i), on);
        }
    }
}
static void ShowBox(Unk_BoxTask* me, const Unk_Select* select, Unk_Parts* parts) {
    Unk_Tray* tray = parts->tray;
    f_DllBox_000122D0(me, 1, select->kind, f_DllBox_00012334(tray, f_DllBox_000001E0(tray->unk_1C)));
}
static void ShowMark(Unk_Panel* panel, u32 box, u32 slot) {
    Unk_Point at;
    switch (box) {
    case 0xFF:
        f_DllBox_0000FC88(panel, slot, &at, 1);
        break;
    default:
        f_DllBox_0000FC88(panel, slot, &at, 0);
        break;
    }
    at.x += 4.0f;
    at.y += -8.0f;
    f_DllBox_00000398(panel->layout, 2, 0x24F, &at);
    f_DllBox_000001B8(panel->layout, 2, 0x24F, 1);
}
static void Measure(Unk_Parts* const& parts) {
    Unk_Panel* panel = parts->panel;
    Unk_Point from;
    Unk_Point to;
    f_DllBox_00000390(&from, panel->layout, 2, 0x5A);
    f_DllBox_00000390(&to, panel->layout, 2, 0x24F);
    parts->view.speed = to.y - from.y;
    parts->view.isMoving = true;
}
extern "C" u32 f_DllBox_0000C308(Unk_BoxTask* me) {
    Unk_Select* select = &me->select;
    Unk_Parts* parts = me->parts;
    switch (parts->step) {
    case 0:
        if (!f_DllBox_0000E9C0(parts->panel, 0)) {
            break;
        }
        parts->step++;
    case 1:
        parts->view.fromBox = select->box;
        parts->view.fromSlot = select->slot;
        switch (select->box) {
        case 0xFF:
            f_DllBox_000118B4(me, 0x13, select->slot);
            break;
        default:
            f_DllBox_000118B4(me, 0x12, select->slot);
            break;
        }
        f_DllBox_0000EF94(me, 0);
        SetRows(parts->tray, 0x81, 0);
        ShowBox(me, select, parts);
        Play(parts->panel, 7);
        ShowMark(parts->panel, select->box, select->slot);
        parts->step++;
    case 2:
        if (Done(parts->panel, 2, 7)) {
            f_DllBox_000001D0(0x60009, 0, -1, 0);
            Stop(parts->panel, 2, 7);
            Play(parts->panel, 8);
            f_DllBox_0001A484(parts->panel);
            Measure(parts);
            parts->step++;
        }
        break;
    case 3:
        if (Done(parts->panel, 2, 8)) {
            f_DllBox_0001145C(parts->panel, select->unk_24, 1, 1, 1, 0);
            Stop(parts->panel, 2, 8);
            f_DllBox_0000F140(parts->panel, parts->view.speed);
            parts->step = 0;
            return 0x55;
        }
        break;
    }
    if (parts->view.isMoving == true) {
        f_DllBox_0000F140(parts->panel, parts->view.speed);
    }
    return 0x54;
}
