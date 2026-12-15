#include "Unk_RecordCollection.h"

struct Unk_FlagAt0C { // guess
    u8 pad_00[0x0C];
    Unk_BitFlag flags_0c;
};

//! code.bin:0x004AAE90 sub_004AAE90
bool sub_004AAE90(const Unk_FlagAt0C* obj, u32 mask) {
    return obj->flags_0c.IsMaskOn(mask);
}
