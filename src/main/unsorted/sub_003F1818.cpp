#include "Unk_RecordCollection.h"

extern void sub_003F1840(u32 index, Unk_Vec3f* outVec);

//! code.bin:0x003F1818 sub_003F1818
void sub_003F1818(Unk_Record* record, u32 index) {
    record->vec_40 = record->vec_28;
    sub_003F1840(index, &record->vec_28);
}
