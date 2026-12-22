#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
u32 f_DllKawaigariArrange_000001D0(void*);
u32 f_DllKawaigariArrange_000001D8(void*);
u32 f_DllKawaigariArrange_000001E0(void*);
bool f_DllKawaigariArrange_000001E8(void*, u32, u32);
}

struct Unk_ArrangeInput {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x4];
    void* unk_18;
};

//! DllKawaigariArrange:0x00007504 f_DllKawaigariArrange_00007504
extern "C" u32 f_DllKawaigariArrange_00007504(Unk_ArrangeInput* object) {
    switch (f_DllKawaigariArrange_000001D0(object->unk_18)) {
    case 1:
        {
            u32 button = f_DllKawaigariArrange_000001D8(object->unk_18);
            if (button == 1) {
                return 3;
            }
            if (button == 2) {
                return 4;
            }
            if (button == 5) {
                return 7;
            }
            if (button == 6) {
                return 8;
            }
            if (button >= 7) {
                return 9;
            }
            return 0;
        }
    case 3:
        {
            u32 button = f_DllKawaigariArrange_000001E0(object->unk_18);
            if (button == 0) {
                return 1;
            }
            if (button == 3) {
                return 5;
            }
            if (button == 4) {
                return 6;
            }
            return 0;
        }
    case 2:
    case 4:
        return 0;
    case 0:
    case 5:
    case 6:
        break;
    }
    if (f_DllKawaigariArrange_000001E8(object->unk_10, 0x20, 0) || f_DllKawaigariArrange_000001E8(object->unk_10, 0x40, 0)) {
        return 2;
    }
    return 0;
}
