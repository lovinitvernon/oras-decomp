#include "Unk_RecordCollection.h"

//! code.bin:0x004DC694 sub_004DC694
bool sub_004DC694(const Unk_Record* record, u32 mask) {
    return record->flags_08.IsMaskOn(mask);
}
