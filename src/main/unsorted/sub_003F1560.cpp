#include "Unk_RecordCollection.h"

extern void sub_003F1840(u32 index, Unk_Vec3f* outVec);

// Bit-3 guarded backup of vec_1c to vec_34 followed by table load into vec_1c
//! code.bin:0x003F1560 sub_003F1560
void sub_003F1560(Unk_Record* record, u32 index) {
    if (!record->flags_04.IsOn(3)) {
        record->vec_34 = record->vec_1c;
        sub_003F1840(index, &record->vec_1c);
    }
}
