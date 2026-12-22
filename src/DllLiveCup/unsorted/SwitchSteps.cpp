#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_Cup {
    u8 pad_0[0x8];
    u8** unk_8;
    u8 pad_C[0xc];
    u8* unk_18;
    u8 pad_1C[0x1c];
    bool unk_38;
    u8 unk_39;
};

extern "C" {
void f_DllLiveCup_000001A8(u32, u32, u32);
bool f_DllLiveCup_00000738(void*, u32);
u32 f_DllLiveCup_00000740(void*);
}

static inline void SetNext(Unk_Cup* cup, u32 next) {
    cup->unk_38 = true;
    cup->unk_39 = next;
}

static inline void Pick(Unk_Cup* cup, u32 result) {
    *cup->unk_18 = result;
    switch (result) {
    case 2:
        SetNext(cup, 0xE);
        break;
    case 1:
        SetNext(cup, 5);
        break;
    case 0:
    case 3:
    case 4:
        SetNext(cup, 2);
        break;
    default:
        f_DllLiveCup_000001A8(0, 0, 0);
        SetNext(cup, 0x12);
        break;
    }
}

//! DllLiveCup:0x00009988 f_DllLiveCup_00009988
extern "C" bool f_DllLiveCup_00009988(Unk_Cup* cup) {
    if (f_DllLiveCup_00000738(*cup->unk_8 + 0x3994, 1)) {
        SetNext(cup, 0xD);
    } else {
        Pick(cup, f_DllLiveCup_00000740(*cup->unk_8 + 0x171BC));
    }
    return cup->unk_38 == 1;
}
