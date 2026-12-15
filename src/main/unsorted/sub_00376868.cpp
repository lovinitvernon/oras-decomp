#include "Unk_RecordCollection.h"

struct Unk_Obj376868 { // guess
    u8 pad_00[0x38];
    Unk_BitFlag flags_38;
    u8 pad_3c[0x1BA];
    u8 flag_1f6;
};

//! code.bin:0x00376868 sub_00376868
bool sub_00376868(void* unused, const Unk_Obj376868* obj) {
    (void)unused;
    if (obj->flag_1f6 != 0 && obj->flags_38.IsOn(0)) {
        return true;
    }
    return false;
}
