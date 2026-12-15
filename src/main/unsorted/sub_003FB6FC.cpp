#include "Unk_RecordCollection.h"

//! code.bin:0x003FB6FC sub_003FB6FC
void sub_003FB6FC(Unk_Record* record, u32 mask) {
    if (!record->flags_04.IsMaskOn(mask)) {
        record->flags_04.bits |= mask;
    }
}
