// file: src/main/unsorted/ct_DllBattle_00095F08.cpp
//! DllBattle:0x00095F08 f_DllBattle_00095F08
#include "types.h"
struct Unk_PanelButton {
    u8 id;
    u8 unk_1[0xD];
    u8 animation;
    u8 unk_F[9];
};
struct Unk_PanelStep1 {
    u8 unk_0[4];
    u8 unk_4[0x20];
    bool done;
    u8 unk_25[0xB0];
    u8 unk_D5;
    u8 unk_D6;
    u8 unk_D7;
    void* unk_D8;
    u32 unk_DC;
    void* layout;
    u32 unk_E4;
    u8 mode;
    u8 count;
    u8 number;
};
extern "C" {
extern const Unk_PanelButton data_DllBattle_000D809C[];
void f_DllBattle_00001608(void* buttons);
void f_DllBattle_00001610(void* buttons);
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_00001B90(void* buttons);
u32 f_DllBattle_00001BA8(void* buttons);
u32 f_DllBattle_00001BB0(void* buttons);
bool f_DllBattle_00001D70(void* texts, void* layout, u32 animation);
void f_DllBattle_00001DA0(void* buttons, s32 on);
void f_DllBattle_000960E0(Unk_PanelStep1* panel);
void f_DllBattle_00095F30(Unk_PanelStep1* panel);
}
static void Go(Unk_PanelStep1* panel, u8 mode, u8 next) {
    switch (mode) {
    case 0:
        f_DllBattle_00001608(panel->layout);
        break;
    case 1:
    case 2:
        f_DllBattle_00001610(panel->layout);
        break;
    }
    panel->mode = mode;
    panel->count = next;
}
static void Choose(Unk_PanelStep1* panel) {
    if (panel->unk_D5 != 0) {
        f_DllBattle_000960E0(panel);
        return;
    }
    if (f_DllBattle_00001BA8(panel->layout)) {
        panel->unk_D6 = data_DllBattle_000D809C[(u8)f_DllBattle_00001BB0(panel->layout)].id;
        panel->number = data_DllBattle_000D809C[(u8)f_DllBattle_00001BB0(panel->layout)].animation;
        Go(panel, 1, 2);
    }
}
static void Wait(Unk_PanelStep1* panel) {
    if (panel->number >= 0x23 || f_DllBattle_00001D70(panel->unk_4, panel->unk_D8, panel->number)) {
        Go(panel, panel->count, 3);
    }
}
extern "C" void f_DllBattle_00095F08(Unk_PanelStep1* panel) {
    f_DllBattle_00001DA0(panel->layout, (s8)panel->unk_D5);
    f_DllBattle_00001B90(panel->layout);
    f_DllBattle_00095F30(panel);
}
extern "C" void f_DllBattle_00095F30(Unk_PanelStep1* panel) {
    switch (panel->mode) {
    case 0:
        Choose(panel);
        break;
    case 1:
        Wait(panel);
        break;
    default:
        f_DllBattle_000003A8(0, 0, 0);
    case 2:
        if (panel->unk_D6 == 6) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        panel->done = true;
        break;
    }
}
