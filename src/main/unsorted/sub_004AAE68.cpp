#include "Unk_RecordCollection.h"

struct Unk_FlagAt0C { // guess
    u8 pad_00[0x0C];
    Unk_BitFlag flags_0c;
};

//! code.bin:0x004AAE68 sub_004AAE68
bool sub_004AAE68(const Unk_FlagAt0C* obj) {
    if (!obj->flags_0c.IsOn(3)) {
        return true;
    }
    return obj->flags_0c.IsOn(2);
}
