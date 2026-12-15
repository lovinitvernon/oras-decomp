#include "Unk_RecordCollection.h"

//! code.bin:0x003FB710 sub_003FB710
void sub_003FB710(Unk_Record* record, u32 mask) {
    if (record->flags_04.IsMaskOn(mask)) {
        record->flags_04.bits &= ~mask;
    }
}
