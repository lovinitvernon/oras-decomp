// file: src/main/unsorted/f_DllBox_00016EAC__DllBox_0x00016EAC.cpp
#include "types.h"
// Structure and member names are guesses.
struct Unk_Point { f32 x, y, z; };
struct Unk_Select { u8 unk_0[0x1D]; u8 kind; u8 slot; u8 unk_1F; s16 box; u8 unk_22[2]; u8 unk_24[0x28]; };
struct Unk_Panel { u32 unk_0; void* layout; };
struct Unk_Tray { u8 unk_0[0x1C]; void* unk_1C; };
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
    u8 unk_51C[0x10];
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
struct Unk_BoxTask { u32 unk_0; Unk_Select select; Unk_Parts* parts; u8 unk_54[4]; };
extern "C" {
void f_DllBox_00010600(Unk_Panel*, Unk_View*, u32);
void f_DllBox_00010568(Unk_Panel*, Unk_View*, u32);
u32 f_DllBox_000112B0(Unk_Tray*, u32);
void f_DllBox_000002B0(void*, u8);
void f_DllBox_000001B8(void*, u32, u32, u32);
void f_DllBox_00011A14(Unk_Panel*, u32, void*, void*, u32);
void f_DllBox_0001145C(Unk_Panel*, void*, u32, u32, u32, u32);
void f_DllBox_000118B4(Unk_BoxTask*, u32, u32);
u32 f_DllBox_000001E0(void*);
u32 f_DllBox_00012334(Unk_Tray*, u32);
void f_DllBox_000122D0(Unk_BoxTask*, u32, u32, u32);
void f_DllBox_0000E160(Unk_View*);
void f_DllBox_0000E0C4(Unk_Panel*, Unk_View*);
void f_DllBox_00000348(void*, u32, u32, u32);
void f_DllBox_00000350(void*, u32, u32, u32, u32);
bool f_DllBox_00000328(void*, u32, u32);
const Unk_BoxPane* f_DllBox_00012938(Unk_View*, u32);
void f_DllBox_00000390(Unk_Point*, void*, u32, u32);
void f_DllBox_0000DF94(Unk_Panel*, const Unk_BoxPane*);
void f_DllBox_0000F1F0(Unk_Panel*, Unk_View*, f32);
}
//! DllBox:0x00016EAC f_DllBox_00016EAC set=fpreg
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
static u32 GetBox(Unk_Tray* tray) {
    return f_DllBox_00012334(tray, f_DllBox_000001E0(tray->unk_1C));
}
static void Measure(Unk_Parts* const& parts) {
    Unk_Panel* panel = parts->panel;
    const Unk_BoxPane* pane = f_DllBox_00012938(&parts->view, 1);
    Unk_Point from;
    Unk_Point to;
    f_DllBox_00000390(&from, panel->layout, 2, 0x5A);
    f_DllBox_00000390(&to, panel->layout, 2, pane->pane);
    parts->view.speed = to.y - from.y;
    parts->view.isMoving = 1;
}
static void SetPlace(Unk_Parts* parts, Unk_View* view, u32 slot, u32 box) {
    parts->view.slot = slot;
    parts->view.box = box;
    parts->view.flagA = 1;
    parts->view.flagB = 1;
    f_DllBox_0000E160(view);
}
static void SetBox(void* box, u32 at) {
    f_DllBox_000002B0(box, at);
}
static void SetTray(Unk_Tray* tray, u32 at) {
    u32 to = f_DllBox_000112B0(tray, at);
    SetBox(tray->unk_1C, to);
}
static u32 Leave(Unk_Parts* parts, Unk_Select* select) {
    f_DllBox_0001145C(parts->panel, select->unk_24, 1, 1, 1, 0);
    parts->step = 0;
    return 0x26;
}
static void ShowButtons(Unk_Panel* panel, u32 on) {
    f_DllBox_000001B8(panel->layout, 2, 0x10C, on);
    f_DllBox_000001B8(panel->layout, 2, 0x10E, on);
}
extern "C" u32 f_DllBox_00016EAC(Unk_BoxTask* me) {
    Unk_Select* select = &me->select;
    Unk_Parts* parts = me->parts;
    switch (parts->step) {
    case 0:
        switch (select->box) {
        case 0xFF:
            f_DllBox_000118B4(me, 0x11, select->slot);
            break;
        default:
            f_DllBox_000118B4(me, 0x10, select->slot);
            break;
        }
        f_DllBox_000122D0(me, 1, 0, GetBox(parts->tray));
        SetPlace(parts, &parts->view, select->slot - 0x1E, 0xFE);
        f_DllBox_0000E0C4(parts->panel, &parts->view);
        parts->view.unk_52C = 0;
        Play(parts->panel, 7);
        parts->step++;
        break;
    case 1:
        if (Done(parts->panel, 2, 7)) {
            Stop(parts->panel, 2, 7);
            Play(parts->panel, 8);
            Measure(parts);
            parts->step++;
        }
        break;
    case 2:
        if (Done(parts->panel, 2, 8)) {
            Stop(parts->panel, 2, 8);
            f_DllBox_00010600(parts->panel, &parts->view, 3);
            f_DllBox_0000DF94(parts->panel, f_DllBox_00012938(&parts->view, 1));
            parts->step++;
        }
        break;
    case 3:
        if (Done(parts->panel, 2, 3)) {
            f_DllBox_00010568(parts->panel, &parts->view, 3);
            SetTray(parts->tray, 0x80);
            f_DllBox_000122D0(me, 1, 0, f_DllBox_00012334(parts->tray, 0x80));
            parts->step++;
        }
        break;
    case 4:
        ShowButtons(parts->panel, 1);
        f_DllBox_00011A14(parts->panel, 0x19, me->unk_54, parts->view.member, 0);
        parts->step++;
        break;
    case 5:
        return Leave(parts, select);
    }
    if (parts->view.isMoving == 1) {
        f_DllBox_0000F1F0(parts->panel, &parts->view, parts->view.speed);
    }
    return 0x25;
}
