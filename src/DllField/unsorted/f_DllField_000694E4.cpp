// file: src/main/unsorted/sub_DllField_000694E4.cpp
#include "types.h"

// Short function of the pages the map code opens.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Pane {
    u8 pad_0[0xC];
    Unk_Pane* unk_C;
    u8 pad_10[0x18];
    struct { f32 x, y, z; } unk_28;
    u8 pad_34[0x82];
    u8 unk_B6_0 : 4;
    u8 unk_B6_4 : 4;
    u8 unk_B7_0 : 1;
    u8 unk_B7_1 : 7;
};

struct Unk_Vec {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_LayoutPart {
    void* unk_0;
    u32 unk_4;
};

struct Unk_TextOwner {
    u32 unk_0;
    void* unk_4;
    u8 pad_8[0x90];
    Unk_LayoutPart unk_98[5];
    u8 pad_C0[4];
    void* unk_C4;
};

extern "C" Unk_Pane* f_DllField_00001300(void* a0, u32 a1);
extern "C" void f_DllField_000735FC(Unk_Pane* a0, const Unk_Vec* a1);

//! DllField:0x000694E4 f_DllField_000694E4
extern "C" void f_DllField_000694E4(Unk_TextOwner* owner, f32 x, f32 y) {
    Unk_Pane* pane = f_DllField_00001300(owner->unk_98[0].unk_0, 0);
    Unk_Vec at = reinterpret_cast<Unk_Vec&>(pane->unk_28);
    at.x = x;
    at.y = y;
    f_DllField_000735FC(pane, &at);
}
