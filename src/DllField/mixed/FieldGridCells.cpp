#include "types.h"

// The cell of a place on a grid, and two starts that report a part still there. Every name is a guess: only the offsets and the calls are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Vec {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_At2B22C {
    u8 pad_0[0x4];
    bool unk_4;
    u8 pad_5[0x17];
    u32 unk_1C;
    void* unk_20;
    u32 unk_24;
};

struct Unk_At87EA8 {
    u8 pad_0[0x4];
    bool unk_4;
    u8 pad_5[0x17];
    u32 unk_1C;
    u32 unk_20;
    void* unk_24;
};

struct Unk_AtDA9AC {
    u8 pad_0[0xC];
    f32 unk_C;
    u8 pad_10[0x28];
    s32 unk_38;
};

extern "C" {
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
}

//! DllField:0x0002B22C f_DllField_0002B22C
extern "C" void f_DllField_0002B22C(Unk_At2B22C* a0, u32 a1, u32 a2) {
    a0->unk_1C = a1;
    a0->unk_24 = a2;
    if (a0->unk_20 != 0) {
        f_DllField_00000420(0, 0, 0);
    }
    a0->unk_4 = true;
}

//! DllField:0x00087EA8 f_DllField_00087EA8
extern "C" void f_DllField_00087EA8(Unk_At87EA8* a0, u32 a1, u32 a2) {
    a0->unk_1C = a1;
    a0->unk_20 = a2;
    if (a0->unk_24 != 0) {
        f_DllField_00000420(0, 0, 0);
    }
    a0->unk_4 = true;
}

//! DllField:0x000DA9AC f_DllField_000DA9AC set=fpreg
extern "C" s32 f_DllField_000DA9AC(Unk_AtDA9AC* a0, const Unk_Vec* place) {
    s32 x = static_cast<s32>(place->x / a0->unk_C);
    s32 z = static_cast<s32>(place->z / a0->unk_C);
    return x + z * a0->unk_38;
}
