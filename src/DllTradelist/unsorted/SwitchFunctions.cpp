#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_7608 {
    u8 pad_0[0xb68];
    f32 unk_B68;
};

extern "C" {
void f_DllTradelist_00000248(Unk_7608*, u32, u32, u32);
void* f_DllTradelist_00000260(Unk_7608*);
void f_DllTradelist_00000268(void*, u32, u32, u32);
}

//! DllTradelist:0x00007608 f_DllTradelist_00007608
extern "C" void f_DllTradelist_00007608(Unk_7608* object, u32 shown) {
    if (shown != 0) {
        f_DllTradelist_00000248(object, 1, 0x14E, 0x1A);
        object->unk_B68 = 0.0f;
    } else {
        object->unk_B68 = 1.0f;
    }
    f_DllTradelist_00000268(f_DllTradelist_00000260(object), 1, 0x14B, shown);
    f_DllTradelist_00000268(f_DllTradelist_00000260(object), 1, 0x14E, shown);
}
