#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_Page {
    u8 pad_0[0x8c];
    u8 unk_8C;
};

extern "C" {
void f_DllSangoZukan_000002B0(u32, u32, u32);
extern const u32 data_DllSangoZukan_0002F318[];
extern const u32 data_DllSangoZukan_0002F328[];
extern const u32 data_DllSangoZukan_0002F348[];
extern const u32 data_DllSangoZukan_0002F378[];
extern const u32 data_DllSangoZukan_0002F3A8[];
extern const u32 data_DllSangoZukan_0002F3C0[];
extern const u32 data_DllSangoZukan_0002C01C[];
extern const u32 data_DllSangoZukan_0002C024[];
}

//! DllSangoZukan:0x0001633C f_DllSangoZukan_0001633C
extern "C" const u32* f_DllSangoZukan_0001633C(const Unk_Page* page, u32* count) {
    switch (page->unk_8C) {
    default:
        f_DllSangoZukan_000002B0(0, 0, 0);
    case 0:
        *count = 2;
        return data_DllSangoZukan_0002F318;
    case 1:
        *count = 4;
        return data_DllSangoZukan_0002F328;
    case 2:
        *count = 6;
        return data_DllSangoZukan_0002F348;
    case 3:
        *count = 6;
        return data_DllSangoZukan_0002F378;
    case 4:
        *count = 3;
        return data_DllSangoZukan_0002F3A8;
    case 5:
        *count = 3;
        return data_DllSangoZukan_0002F3C0;
    case 6:
        *count = 1;
        return data_DllSangoZukan_0002C01C;
    case 7:
        *count = 1;
        return data_DllSangoZukan_0002C024;
    }
}
