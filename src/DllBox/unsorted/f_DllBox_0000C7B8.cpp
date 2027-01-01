// file: src/main/unsorted/f_DllBox_0000C7B8__DllBox_0x0000C7B8.cpp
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
struct Unk_BoxTask { u32 unk_0; Unk_Select select; Unk_Parts* parts; };
extern "C" {
void f_DllBox_0001145C(Unk_Panel*, void*, u32, u32, u32, u32);
void f_DllBox_000118B4(Unk_BoxTask*, u32, u32);
void f_DllBox_0000EF94(Unk_BoxTask*, u32);
u32 f_DllBox_000001E0(void*);
u32 f_DllBox_00012334(Unk_Tray*, u32);
void f_DllBox_000122D0(Unk_BoxTask*, u32, u32, u32);
void f_DllBox_0000E160(Unk_View*);
void f_DllBox_0001B9F0(Unk_Panel*, Unk_View*, void*, void*);
void f_DllBox_0000E0C4(Unk_Panel*, Unk_View*);
void f_DllBox_00000348(void*, u32, u32, u32);
void f_DllBox_00000350(void*, u32, u32, u32, u32);
bool f_DllBox_00000328(void*, u32, u32);
void f_DllBox_000001D0(u32, u32, s32, u32);
const Unk_BoxPane* f_DllBox_00012938(Unk_View*, u32);
void f_DllBox_00000390(Unk_Point*, void*, u32, u32);
void f_DllBox_0000DF94(Unk_Panel*, const Unk_BoxPane*);
void f_DllBox_0000F1F0(Unk_Panel*, Unk_View*, f32);
}
//! DllBox:0x0000C7B8 f_DllBox_0000C7B8 set=fpreg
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
static void ShowBox(Unk_BoxTask* me) {
    Unk_Tray* tray = me->parts->tray;
    f_DllBox_000122D0(me, 1, me->select.kind, f_DllBox_00012334(tray, f_DllBox_000001E0(tray->unk_1C)));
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
extern "C" u32 f_DllBox_0000C7B8(Unk_BoxTask* me) {
    Unk_Select* select = &me->select;
    Unk_Parts* parts = me->parts;
    switch (parts->step) {
    case 0:
        f_DllBox_0001145C(parts->panel, select->unk_24, 0, 1, 1, 0);
        switch (select->box) {
        case 0xFF:
            f_DllBox_000118B4(me, 1, select->slot);
            break;
        default:
            f_DllBox_000118B4(me, 0, select->slot);
            break;
        }
        f_DllBox_0000EF94(me, 0);
        ShowBox(me);
        if (select->kind != 2) {
            u32 slot = select->slot;
            u32 box;
            if (slot >= 0x1E) {
                box = 0xFE;
                slot -= 0x1E;
            } else {
                box = select->box;
                if (box == 0xFF) {
                    box = 0xFD;
                }
            }
            SetPlace(parts, &parts->view, slot, box);
        } else {
            f_DllBox_0000E160(&parts->view);
            f_DllBox_0001B9F0(parts->panel, &parts->view, parts->view.unk_4FC, parts->view.member);
        }
        f_DllBox_0000E0C4(parts->panel, &parts->view);
        parts->view.unk_52C = 0;
        Play(parts->panel, 7);
        parts->step++;
    case 1:
        if (Done(parts->panel, 2, 7)) {
            f_DllBox_000001D0(0x60009, 0, -1, 0);
            Stop(parts->panel, 2, 7);
            Play(parts->panel, 8);
            Measure(parts);
            parts->step++;
        }
        break;
    case 2:
        if (Done(parts->panel, 2, 8)) {
            Stop(parts->panel, 2, 8);
            if (select->kind != 2) {
                f_DllBox_0000DF94(parts->panel, f_DllBox_00012938(&parts->view, 1));
            }
            f_DllBox_0000F1F0(parts->panel, &parts->view, parts->view.speed);
            parts->step = 0;
            return 0x49;
        }
        break;
    }
    if (parts->view.isMoving == 1) {
        f_DllBox_0000F1F0(parts->panel, &parts->view, parts->view.speed);
    }
    return 0x48;
}
