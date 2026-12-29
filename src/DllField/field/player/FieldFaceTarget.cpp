#include "types.h"

// A walker that turns its model to a target. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_WalkTarget {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x480];
    bool unk_490;
};

extern "C" {
void* f_DllField_00000BD0(void* a0);
void f_DllField_0009018C(void* a0, void* a1);
}

static void SetFace2(Unk_WalkTarget* target, void* a1) {
    if (f_DllField_00000BD0(target->unk_C) != 0) {
        f_DllField_0009018C(f_DllField_00000BD0(target->unk_C), a1);
    }
}

//! DllField:0x000A4F50 f_DllField_000A4F50
extern "C" void f_DllField_000A4F50(Unk_WalkTarget* target, void* a1) {
        if (!target->unk_490) {
            SetFace2(target, a1);
        }
}
