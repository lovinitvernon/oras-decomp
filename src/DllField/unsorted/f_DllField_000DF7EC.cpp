#include "types.h"

// field::mmodel::DrawCodePokeRide00 virtual slot 3 (init draw work, codeId=4)
struct Unk_DrawWork {
    u8 pad_00[0x08];
    u8 codeId_08;
    u8 flag_09;
    u8 pad_0A[0x12];
    u32 field_1C;
    u32 field_20;
};

//! DllField:0x000DF7EC f_DllField_000DF7EC
void* f_DllField_000DF7EC(void* self, Unk_DrawWork* work) {
    work->codeId_08 = 4;
    work->flag_09 = 0;
    work->field_1C = 0;
    work->field_20 = 0;
    return self;
}
