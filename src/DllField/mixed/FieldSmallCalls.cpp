#include "types.h"

// Small calls of the field that hand one part on. Every name is a guess: only the offsets and the calls are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_AtD9320 {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_At8A40C {
    u8 pad_0[0x1C];
    void* unk_1C;
    u32 unk_20;
};

struct Unk_At8F710 {
    u8 pad_0[0x740];
    u32 unk_740;
    u8 pad_744[0x38];
    u32 unk_77C;
};

struct Unk_At8961C {
    u8 pad_0[0x254];
    void* unk_254;
};

extern "C" {
void f_DllField_00000240(void* a0);
void* f_DllField_00000BD0(void* a0);
void f_DllField_000043A8(void* a0);
void f_DllField_00004580(void* a0);
void f_DllField_000657F4(void* a0, u32 a1, u32 a2);
void f_DllField_00065D44(void* a0, void* a1);
void f_DllField_00065E28(void* a0, void* a1);
void f_DllField_000665F4(void* a0);
void f_DllField_00066958(void* a0);
void f_DllField_00066A0C(void* a0);
void f_DllField_00066C70(void* a0, u32 a1);
void f_DllField_0006832C(void* a0, u32 a1);
void f_DllField_000751B0(void* a0, u32 a1, u32 a2);
void f_DllField_00081DA4(void* a0, u32 a1);
void f_DllField_000830D8(void* a0, u32 a1);
void f_DllField_000893AC(void* a0);
void f_DllField_00089650(void* a0);
void f_DllField_0008A42C(void* a0);
void f_DllField_0008F730(void* a0);
f32 f_DllField_00090560(void* a0);
void f_DllField_000935C8(void* a0, u32 a1);
}

//! DllField:0x000657E4 f_DllField_000657E4
extern "C" void f_DllField_000657E4(void* a0, void* a1) {
    f_DllField_000657F4(a1, 2, 1);
}

//! DllField:0x00065D24 f_DllField_00065D24
extern "C" void f_DllField_00065D24(void* a0, void* a1) {
    f_DllField_00065E28(a0, a1);
    f_DllField_00065D44(a0, a1);
}

//! DllField:0x000665EC f_DllField_000665EC
extern "C" void f_DllField_000665EC(void* a0, void* a1) {
    f_DllField_000665F4(a1);
}

//! DllField:0x00066950 f_DllField_00066950
extern "C" void f_DllField_00066950(void* a0, void* a1) {
    f_DllField_00066958(a1);
}

//! DllField:0x00066A04 f_DllField_00066A04
extern "C" void f_DllField_00066A04(void* a0, void* a1) {
    f_DllField_00066A0C(a1);
}

//! DllField:0x00066C64 f_DllField_00066C64
extern "C" void f_DllField_00066C64(void* a0, void* a1) {
    f_DllField_00066C70(a1, 0);
}

//! DllField:0x00068320 f_DllField_00068320
extern "C" void f_DllField_00068320(void* a0, void* a1) {
    f_DllField_0006832C(a1, 0);
}

//! DllField:0x000751A4 f_DllField_000751A4
extern "C" void f_DllField_000751A4(void* a0) {
    f_DllField_000751B0(a0, 0x17, 0xA);
}

//! DllField:0x00081D9C f_DllField_00081D9C
extern "C" void f_DllField_00081D9C(void* a0) {
    f_DllField_00081DA4(a0, 1);
}

//! DllField:0x000830D0 f_DllField_000830D0
extern "C" void f_DllField_000830D0(void* a0) {
    f_DllField_000830D8(a0, 1);
}

//! DllField:0x00089394 f_DllField_00089394
extern "C" void f_DllField_00089394(void* a0) {
    f_DllField_00004580(a0);
    f_DllField_000893AC(a0);
}

//! DllField:0x0008961C f_DllField_0008961C
extern "C" void f_DllField_0008961C(Unk_At8961C* a0) {
    if (a0->unk_254 != 0) {
        f_DllField_00000240(a0->unk_254);
        a0->unk_254 = 0;
    }
    f_DllField_000043A8(a0);
    f_DllField_00089650(a0);
}

//! DllField:0x0008A40C f_DllField_0008A40C
extern "C" void f_DllField_0008A40C(Unk_At8A40C* a0) {
    f_DllField_000935C8(a0->unk_1C, 0);
    f_DllField_0008A42C(&a0->unk_20);
}

//! DllField:0x0008F710 f_DllField_0008F710
extern "C" void f_DllField_0008F710(Unk_At8F710* a0) {
    f_DllField_0008F730(&a0->unk_740);
    f_DllField_0008F730(&a0->unk_77C);
}

//! DllField:0x000D9320 f_DllField_000D9320
extern "C" f32 f_DllField_000D9320(Unk_AtD9320* a0) {
    if (f_DllField_00000BD0(a0->unk_C) == 0) {
        return 0.0f;
    }
    return f_DllField_00090560(f_DllField_00000BD0(a0->unk_C));
}
