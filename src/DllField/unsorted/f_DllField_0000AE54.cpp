// file: src/main/unsorted/f_DllField_0000AE54__DllField_0x0000AE54.cpp
#include "types.h"
//! DllField:0x0000AE54 f_DllField_0000AE54 set=fpreg
// names are guesses
struct Unk_Rows { u32 pane[10]; };
struct Unk_View {
    u8 pad_0[8];
    void* icons;
    u8 pad_C[4];
    u32 set;
    u8 pad_14[0x14];
    u32 layer;
    u8 pad_2C[0x386E];
    u8 first[10];
    u8 third[10];
    u8 pad_38AE[0x14];
    u8 fourth[10];
    u8 fifth[10];
    u8 pad_38D6[0xA];
    u8 second[10];
    u8 pad_38EA[0x32];
    u8 kind;
};
struct Unk_Mark {
    u8 pad_0[0x24];
    u16 unk_24;
    u16 unk_26;
    u16 first;
    u16 third;
    u8 pad_2C[2];
    u16 unk_2E;
    u16 unk_30;
    u16 fourth;
    u16 fifth;
    u16 second;
    u32 flags;
};
extern "C" {
extern const Unk_Rows data_DllField_000FD340[];
extern const Unk_Rows data_DllField_000FD610[];
extern const Unk_Rows data_DllField_000FD2C8[];
extern const Unk_Rows data_DllField_000FD430[];
extern const Unk_Rows data_DllField_000FD3B8[];
void f_DllField_0000A930(Unk_View*, Unk_Mark*);
void f_DllField_0000C710(Unk_View*, Unk_Mark*);
void f_DllField_0000B118(Unk_View*, Unk_Mark*);
void f_DllField_0000AA94(Unk_View*, Unk_Mark*);
void f_DllField_00000498(void*, u32, u32, u32);
void f_DllField_00000508(void*, u32, u32, u32);
}
static void ShowIcon(Unk_View* me, u32 icon) {
    f_DllField_00000498(me->icons, me->layer, icon, 0);
}
static void ShowLabel(Unk_View* me, u32 label) {
    f_DllField_00000508(me->icons, me->layer, label, 0);
}
static void ShowFifth(Unk_View* me, bool isOn, u32 at) {
    if (isOn) {
        if (at < 10) {
            ShowIcon(me, data_DllField_000FD3B8[me->kind].pane[at]);
            me->fifth[at] = 0;
        }
    }
}
extern "C" void f_DllField_0000AE54(Unk_View* me, Unk_Mark* mark) {
    f_DllField_0000A930(me, mark);
    f_DllField_0000C710(me, mark);
    if (me->icons != 0 && (mark->flags & 0x2000000)) {
        u32 at = mark->first;
        if (at < 10) {
            ShowIcon(me, data_DllField_000FD340[me->kind].pane[at]);
            ShowLabel(me, at + me->set * 10 + 0xE6);
            me->first[at] = 0;
        }
    }
    mark->first = 0;
    mark->flags &= ~0x2000000;
    if (me->icons != 0 && (mark->flags & 0x4000000)) {
        u32 at = mark->second;
        if (at < 10) {
            ShowIcon(me, data_DllField_000FD610[me->kind].pane[at]);
            ShowLabel(me, at + me->set * 10 + 0x1B8);
            me->second[at] = 0;
        }
    }
    mark->second = 0;
    mark->flags &= ~0x4000000;
    f_DllField_0000B118(me, mark);
    if (me->icons != 0 && (mark->flags & 0x1000000)) {
        u32 at = mark->third;
        if (at < 10) {
            ShowIcon(me, data_DllField_000FD2C8[me->kind].pane[at]);
            ShowLabel(me, at + me->set * 10 + 0x104);
            me->third[at] = 0;
        }
    }
    mark->third = 0;
    mark->flags &= ~0x1000000;
    f_DllField_0000AA94(me, mark);
    if (me->icons != 0 && (mark->flags & 0x400000)) {
        u32 at = mark->fourth;
        if (at < 10) {
            ShowIcon(me, data_DllField_000FD430[me->kind].pane[at]);
            me->fourth[at] = 0;
        }
    }
    mark->fourth = 0;
    mark->flags &= ~0x400000;
    ShowFifth(me, me->icons != 0 && (mark->flags & 0x800000), mark->fifth);
    mark->fifth = 0;
    mark->unk_24 = 0;
    mark->third = 0;
    mark->first = 0;
    mark->second = 0;
    mark->unk_2E = 0;
    mark->fourth = 0;
    mark->unk_30 = 0;
    mark->unk_26 = 0;
    mark->flags &= ~0xFF80000;
}
