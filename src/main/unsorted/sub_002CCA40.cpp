#include "types.h"

// Checks the arguments and passes them on. All names are guesses.

struct Unk_2CCA40 {
    u32 unk_0;
    s32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

u32 sub_002CD178(void*, s32, u32, u32);

//! 0x002CCA40 sub_002CCA40
u32 sub_002CCA40(Unk_2CCA40* self, u32 a1, u32 a2) {
    if (a1 == 0 || a2 == 0) {
        return 0xD8E0A002;
    }
    if (self->unk_4 <= 0) {
        return 0xD8A0A064;
    }
    return sub_002CD178(&self->unk_C, self->unk_4, a1, a2);
}
