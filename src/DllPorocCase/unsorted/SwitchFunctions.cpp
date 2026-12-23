#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_48DC {
    u8 pad_0[0x5c];
    void* unk_5C;
    u8 pad_60[0x14];
    u32 unk_74;
    u8 pad_78[0x304];
    u32 unk_37C;
    u8 pad_380[0x308];
    void* unk_688;
};

extern "C" {
bool f_DllPorocCase_000004D4(Unk_48DC*);
void f_DllPorocCase_000004E4(void*, void*, u32);
void* f_DllPorocCase_000006CC(void*, u32);
void f_DllPorocCase_00000734(u32*, void*);
}

//! DllPorocCase:0x000048DC f_DllPorocCase_000048DC
extern "C" void f_DllPorocCase_000048DC(Unk_48DC* object) {
    if (f_DllPorocCase_000004D4(object)) {
        f_DllPorocCase_000004E4(object->unk_5C, object->unk_688, 0);
        f_DllPorocCase_00000734(&object->unk_37C, f_DllPorocCase_000006CC(object->unk_688, 0));
        f_DllPorocCase_00000734(&object->unk_74, f_DllPorocCase_000006CC(object->unk_688, 0));
    }
}
