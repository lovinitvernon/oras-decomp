// file: src/main/unsorted/f_DllTownmap_000018E4__DllTownmap_0x000018E4.cpp
#include "types.h"
// Sets up the layout of the town map. Names are guesses; only the offsets come from the game.
struct Unk_System;
struct Unk_Layout;
struct Unk_MapData;
struct Unk_PageRow { u8 unk_0[0x18]; };
struct Unk_MapScreen {
    u32 unk_0;
    Unk_System* system;
    Unk_MapData* data;
    Unk_Layout* layout;
    Unk_PageRow rows[7];
    u8 unk_B8[8];
    u32 unk_C0;
    u32 unk_C4;
};
extern "C" {
extern const u8 data_DllTownmap_0000E804[];
extern const u8 data_DllTownmap_0000E778[];
extern const u8 data_DllTownmap_0000E8C4[];
extern const u8 data_DllTownmap_0000E8D8[];
extern const u8 data_DllTownmap_0000E900[];
extern const u8 data_DllTownmap_0000E928[];
void f_DllTownmap_000002F0(void*, const void*, u32);
u32 f_DllTownmap_000002F8(Unk_MapData*);
u32 f_DllTownmap_00000300(Unk_MapData*);
void f_DllTownmap_00000308(Unk_Layout*, Unk_System*, u32, u32);
void f_DllTownmap_00000310(Unk_Layout*, Unk_System*, u32, u32, u32);
void f_DllTownmap_00000318(Unk_Layout*, u32, Unk_System*);
void f_DllTownmap_00000320(Unk_Layout*, u32, Unk_System*);
void f_DllTownmap_00000328(Unk_Layout*, u32, const void*, u32, Unk_System*, u32);
void f_DllTownmap_00000330(Unk_Layout*, u32);
void f_DllTownmap_00000338(Unk_Layout*, const void*, u32);
void f_DllTownmap_00000340(Unk_Layout*, const void*, u32, u32, u32, u32);
void f_DllTownmap_00000348(Unk_Layout*, u32, u32, Unk_System*, u32);
void f_DllTownmap_00000350(Unk_Layout*, u32, const void*, u32);
void f_DllTownmap_00000358(Unk_Layout*, u32, u32, u32, u32);
void f_DllTownmap_00000278(Unk_Layout*, u32, u32, u32);
u32 f_DllTownmap_00000360(Unk_MapData*);
const void* f_DllTownmap_00000368(Unk_MapData*);
void f_DllTownmap_00000370(Unk_Layout*, u32, u32, u32);
void* f_DllTownmap_00000378(Unk_Layout*, u32);
void f_DllTownmap_00000380(void*, f32);
}
//! DllTownmap:0x000018E4 f_DllTownmap_000018E4
extern "C" void f_DllTownmap_000018E4(Unk_MapScreen* me) {
    f_DllTownmap_000002F0(me->rows, data_DllTownmap_0000E804, 0xC0);
    me->unk_C0 = f_DllTownmap_000002F8(me->data);
    me->unk_C4 = f_DllTownmap_00000300(me->data);
    f_DllTownmap_00000308(me->layout, me->system, 0x80, 15);
    f_DllTownmap_00000310(me->layout, me->system, 0, 0, 0);
    f_DllTownmap_00000318(me->layout, 15, me->system);
    f_DllTownmap_00000320(me->layout, 7, me->system);
    f_DllTownmap_00000328(me->layout, 0, data_DllTownmap_0000E778, 7, me->system, 1);
    f_DllTownmap_00000330(me->layout, 0x10000);
    f_DllTownmap_00000338(me->layout, data_DllTownmap_0000E778, 7);
    f_DllTownmap_00000340(me->layout, me->rows, 0, 8, 1, 1);
    f_DllTownmap_00000348(me->layout, 0x21, 1, me->system, 8);
    f_DllTownmap_00000350(me->layout, 1, data_DllTownmap_0000E8C4, 1);
    f_DllTownmap_00000358(me->layout, 0, 0, 1, 1);
    f_DllTownmap_00000278(me->layout, 2, 0xCD, 0);
    f_DllTownmap_00000350(me->layout, 3, data_DllTownmap_0000E8D8, 2);
    f_DllTownmap_00000358(me->layout, 3, 1, 1, 1);
    f_DllTownmap_00000350(me->layout, 4, data_DllTownmap_0000E900, 2);
    f_DllTownmap_00000358(me->layout, 4, 1, 1, 1);
    f_DllTownmap_00000350(me->layout, 6, data_DllTownmap_0000E928, 5);
    f_DllTownmap_00000358(me->layout, 6, 1, 1, 1);
    f_DllTownmap_00000358(me->layout, 5, 2, 1, 1);
    u32 count = f_DllTownmap_00000360(me->data);
    f_DllTownmap_00000350(me->layout, 7, f_DllTownmap_00000368(me->data), count);
    f_DllTownmap_00000278(me->layout, 7, 0xA5, 0);
    f_DllTownmap_00000370(me->layout, 7, 0, 0xFF);
    f_DllTownmap_00000380(f_DllTownmap_00000378(me->layout, 7), 0.5f);
}
