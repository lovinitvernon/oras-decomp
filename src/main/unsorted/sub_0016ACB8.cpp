#include "Unk_RecordCollection.h"

struct Unk_FlagAt2C { // guess
    u8 pad_00[0x2C];
    Unk_BitFlag flags_2c;
};

//! code.bin:0x0016ACB8 sub_0016ACB8
bool sub_0016ACB8(const Unk_FlagAt2C* obj, u32 mask) {
    return obj->flags_2c.IsMaskOn(mask);
}
