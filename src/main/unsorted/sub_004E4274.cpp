#include "Unk_RecordCollection.h"

//! code.bin:0x004E4274 sub_004E4274
bool sub_004E4274(const Unk_Record* record, u32 mask) {
    return record->flags_04.IsMaskOn(mask);
}
