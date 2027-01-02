// file: src/main/unsorted/tw_code.bin_004CBC14.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

//! 0x004CBC14 sub_004CBC14
struct Unk_Light {
    u8 unk_0[0x8C];
    void* unk_90;
};
extern "C" f32 sub_004CA2B4(void*, u32);
extern "C" f32 sub_004CBC14(Unk_Light* self) {
    if (self->unk_90 == 0) {
        return 0.0f;
    }
    return sub_004CA2B4(self->unk_90, 0);
}
