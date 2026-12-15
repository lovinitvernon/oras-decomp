#include "Unk_RecordCollection.h"

//! code.bin:0x004DC98C sub_004DC98C
bool sub_004DC98C(const Unk_Record* record, u32 mask) {
    return record->flags_04.IsMaskOn(mask);
}
