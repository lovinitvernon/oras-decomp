#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_CupStep {
    u8 pad_0[0x8];
    void* unk_8;
    void* unk_C;
    u8 pad_10[0x24];
    u32 unk_34;
    bool unk_38;
    u8 unk_39;
    u8 pad_3A[0x16];
    void* unk_50;
};

extern "C" {
void* f_DllLiveCup_00000258();
void* f_DllLiveCup_000004D0();
void f_DllLiveCup_00000518(void*);
u32 f_DllLiveCup_00000520(void*);
void f_DllLiveCup_000005E8(void*, u32);
void f_DllLiveCup_000005F0(void*, void*);
u32 f_DllLiveCup_000005F8(void*);
void f_DllLiveCup_00007D94(Unk_CupStep*);
}

static inline void Finish(Unk_CupStep* object, u32 result) {
    object->unk_38 = true;
    object->unk_39 = result;
}

//! DllLiveCup:0x00007C90 f_DllLiveCup_00007C90
extern "C" bool f_DllLiveCup_00007C90(Unk_CupStep* object) {
    switch (object->unk_34) {
    case 0:
        f_DllLiveCup_00007D94(object);
        break;
    case 1:
        f_DllLiveCup_00000518(object->unk_50);
        if (f_DllLiveCup_00000520(f_DllLiveCup_00000258()) == 4) {
            Finish(object, 0x12);
        }
        break;
    case 2:
        f_DllLiveCup_000005E8(f_DllLiveCup_000004D0(), 1);
        f_DllLiveCup_000005F0(object->unk_8, object->unk_C);
        object->unk_34 = 3;
        break;
    case 3:
        switch (f_DllLiveCup_000005F8(object->unk_8)) {
        case 0:
            f_DllLiveCup_000005E8(f_DllLiveCup_000004D0(), 0);
            Finish(object, 5);
            break;
        case 1:
            break;
        default:
            Finish(object, 0xF);
            break;
        }
        break;
    case 4:
    case 5:
        break;
    }
    return object->unk_38 == true;
}
