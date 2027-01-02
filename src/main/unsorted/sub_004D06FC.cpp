// file: src/main/unsorted/tw_code.bin_004D06FC.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

typedef unsigned long long u64;
extern "C" {
struct Unk_Order { u8 at[4]; };
void sub_00300CDC(void* to, const void* from, u32 size);
}

//! 0x004D06FC sub_004D06FC
struct Unk_Block { u32 unk_0; u16 unk_4; u16 unk_6; void* data; };
extern "C" void sub_004D06FC(const Unk_Block* self, Unk_Block* to) {
    sub_00300CDC(to->data, self->data, 0x30);
    to->unk_4 = self->unk_4;
}
