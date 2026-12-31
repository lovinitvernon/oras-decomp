// file: src/main/unsorted/sub_004E8A64.cpp
#include "types.h"
//! 0x004E8A64 sub_004E8A64
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Row { u32 a, b, c; };
struct Unk_Table { u8 pad_0[0x2BC]; Unk_Row rows[0x1E]; };
extern "C" Unk_Row* sub_004E8A64(Unk_Table* self, u32 index) {
    if (index >= 0x1E) {
        sub_0014EA9C(0, 0, 0);
        index = 0;
    }
    return &self->rows[index];
}
