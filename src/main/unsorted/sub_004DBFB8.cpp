#include "Unk_RecordCollection.h"

extern void sub_003F189C(const Unk_Vec3f* vec, u8* outIndex);

// Quantize Unk_Record::vec_1c to an 8-entry table index (0..7)
//! code.bin:0x004DBFB8 sub_004DBFB8
u8 sub_004DBFB8(const Unk_Record* record) {
    u8 index;
    sub_003F189C(&record->vec_1c, &index);
    return index;
}
