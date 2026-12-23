#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_334_Source {
    u8 pad_0[0x1a0];
    void* unk_1A0;
};

struct Unk_334_Link {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_334 {
    u8 pad_0[0x18];
    Unk_334_Source* unk_18;
    Unk_334_Link unk_1C;
};

//! DllUSGymFire:0x00000334 f_DllUSGymFire_00000334
extern "C" void f_DllUSGymFire_00000334(Unk_334* object, Unk_334_Source* source, u32 a, u32 b) {
    object->unk_18 = source;
    object->unk_1C.unk_0 = source->unk_1A0;
    object->unk_1C.unk_4 = a;
    object->unk_1C.unk_8 = b;
    object->unk_1C.unk_C = 0;
}
