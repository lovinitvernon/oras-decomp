#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_Sound {
    u8 pad_0[0x18];
    u32 unk_18;
};

extern "C" {
void f_DllBag_00000268(u32, u32, s32, u32);
bool f_DllBag_000009E8(u32, s32);
bool f_DllBag_000009F0(u32);
void f_DllBag_000009F8();
void f_DllBag_00000A00(u32);
}

//! DllBag:0x000124D8 f_DllBag_000124D8
extern "C" bool f_DllBag_000124D8(Unk_Sound* object, u32 step) {
    u32 last = 0x50001;
    switch (step) {
    case 0:
        if (f_DllBag_000009E8(object->unk_18, -1)) {
            return false;
        }
        return true;
    case 1:
        if (f_DllBag_000009F0(object->unk_18)) {
            f_DllBag_000009F8();
            return false;
        }
        return true;
    case 2:
        object->unk_18 = 0x60015;
        f_DllBag_00000268(0x60015, 0, -1, 0);
        return false;
    case 3:
        object->unk_18 = 0x60026;
        f_DllBag_00000268(0x60026, 0, -1, 0);
        return false;
    case 4:
    case 5:
        object->unk_18 = last;
        f_DllBag_00000A00(last);
        return false;
    }
    return false;
}
