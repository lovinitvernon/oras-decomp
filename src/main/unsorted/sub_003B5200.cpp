// file: src/main/unsorted/003B5200_a1.cpp
#include "types.h"
//! 0x003B5200 sub_003B5200
struct Unk_003B5200 {
    u8 pad_0[0xC];
    void* unk_C;
};
extern "C" u32 sub_00153318(void* pokemon);
extern "C" void sub_003B3688(void* pokemon, u32 value);
extern "C" void sub_003B5200(Unk_003B5200* self, u32 value) {
    if (sub_00153318(self->unk_C) != 0x2A4) {
        return;
    }
    sub_003B3688(self->unk_C, value);
}
