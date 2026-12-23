#include "types.h"

// Asks the same object twice, the second time only when the first says yes. All names are guesses.

struct Unk_View {
    u8 pad_0[0x5c];
    u32 unk_5C;
    u8 pad_60[0x48];
    u32 unk_A8;
};
struct Unk_B2C {
    u8 pad_0[8];
    Unk_View* unk_8;
};

u32 f_DllColosseum_000001C8(u32, u32, u32);

//! DllColosseum:0x00000B2C f_DllColosseum_00000B2C
bool f_DllColosseum_00000B2C(Unk_B2C* self) {
    Unk_View* view = self->unk_8;
    if (view != 0 && f_DllColosseum_000001C8(view->unk_5C, 3, view->unk_A8)) {
        f_DllColosseum_000001C8(view->unk_5C, 2, view->unk_A8);
    }
    return true;
}
