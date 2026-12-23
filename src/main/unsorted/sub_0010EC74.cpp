#include "types.h"

// Makes the call with empty parameters. All names are guesses.

struct Unk_Params {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};

u32 sub_00118090(void*, u32, u32, const Unk_Params&);

//! 0x0010EC74 sub_0010EC74
u32 sub_0010EC74(void* self, u32 a1, u32 a2) {
    Unk_Params params;
    params.unk_0 = 0;
    params.unk_4 = 0;
    params.unk_8 = 0;
    return sub_00118090(self, a1, a2, params);
}
