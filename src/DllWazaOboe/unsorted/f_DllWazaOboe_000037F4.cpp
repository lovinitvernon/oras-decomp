// file: src/main/unsorted/f_DllWazaOboe_000037F4__DllWazaOboe_0x000037F4.cpp
#include "types.h"
// Switches the move screen between its list, its description and nothing. Names are guesses.
extern "C" {
u32 f_DllWazaOboe_00000280(void*);
void f_DllWazaOboe_00000290(void*, u32, u32);
void f_DllWazaOboe_000006F0(void*, u32);
void f_DllWazaOboe_000006F8(void*, u32, u32);
void f_DllWazaOboe_00000700(void*, u32, u32);
void f_DllWazaOboe_00000228(void*, u32, u32);
void f_DllWazaOboe_000004C8(void*, u32, u32);
void f_DllWazaOboe_00000368(void*, u32);
void f_DllWazaOboe_00000708(void*, u32, u32);
void f_DllWazaOboe_00000710(void*, u32, u32);
}
//! DllWazaOboe:0x000037F4 f_DllWazaOboe_000037F4
struct Unk_Move37F4 { u8 unk_0[0x20]; u32 text; u8 unk_24[0xC]; };
struct Unk_Screen37F4 {
    u8 unk_0[0x1C];
    u8 parts[8];
    u32 unk_24;
    u32 unk_28;
    u8 unk_2C[0x20];
    void* bars;
    void* list;
    void* cursor;
    u8 unk_x1[3];
    u8 mode;
    u8 kind;
    u8 unk_x2[3];
    void* view;
    u8 unk_x3[0x18];
    void* text;
    u8 unk_x4[0x11];
    u8 page;
};
extern "C" const Unk_Move37F4 data_DllWazaOboe_000071B4[];
extern "C" void f_DllWazaOboe_000037F4(Unk_Screen37F4* me, u32 mode, u32 kind) {
    switch (mode) {
    case 0: {
        const Unk_Move37F4& move = data_DllWazaOboe_000071B4[static_cast<u8>(f_DllWazaOboe_00000280(me->cursor))];
        f_DllWazaOboe_00000290(me->text, me->unk_24, move.text);
        me->page = 0;
        f_DllWazaOboe_000006F0(me->text, 1);
        f_DllWazaOboe_000006F8(me->view, 1, 1);
        f_DllWazaOboe_00000700(me->view, 0x21, 1);
        f_DllWazaOboe_00000700(me->view, 0x23, 1);
        f_DllWazaOboe_00000228(me->parts, me->unk_28, 0x166);
        f_DllWazaOboe_00000368(me->list, 0);
        f_DllWazaOboe_00000708(me->bars, 0, 1);
        f_DllWazaOboe_00000708(me->bars, 1, 1);
        f_DllWazaOboe_00000708(me->bars, 2, 1);
        f_DllWazaOboe_00000708(me->bars, 3, 1);
        f_DllWazaOboe_00000228(me->parts, me->unk_28, 0x16A);
        break;
    }
    case 1:
        f_DllWazaOboe_00000290(me->text, me->unk_28, 0x162);
        me->page = 1;
        f_DllWazaOboe_000006F0(me->text, 1);
        f_DllWazaOboe_000006F8(me->view, 1, 1);
        f_DllWazaOboe_00000700(me->view, 0x21, 0);
        f_DllWazaOboe_00000700(me->view, 0x23, 0);
        f_DllWazaOboe_000004C8(me->parts, me->unk_28, 0x166);
        f_DllWazaOboe_00000710(me->list, 0, 0);
        f_DllWazaOboe_00000708(me->bars, 0, 0);
        f_DllWazaOboe_00000708(me->bars, 1, 0);
        f_DllWazaOboe_00000708(me->bars, 2, 0);
        f_DllWazaOboe_00000708(me->bars, 3, 0);
        f_DllWazaOboe_00000228(me->parts, me->unk_28, 0x16A);
        break;
    case 3:
        f_DllWazaOboe_000006F0(me->text, 0);
        f_DllWazaOboe_000006F8(me->view, 1, 0);
        f_DllWazaOboe_00000700(me->view, 0x21, 0);
        f_DllWazaOboe_00000700(me->view, 0x23, 0);
        f_DllWazaOboe_000004C8(me->parts, me->unk_28, 0x166);
        f_DllWazaOboe_00000368(me->list, 0);
        f_DllWazaOboe_00000708(me->bars, 0, 0);
        f_DllWazaOboe_00000708(me->bars, 1, 0);
        f_DllWazaOboe_00000708(me->bars, 2, 0);
        f_DllWazaOboe_00000708(me->bars, 3, 0);
        f_DllWazaOboe_000004C8(me->parts, me->unk_28, 0x16A);
        break;
    }
    me->mode = mode;
    me->kind = kind;
}
