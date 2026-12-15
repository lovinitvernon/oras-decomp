#include "Unk_RecordCollection.h"

//! code.bin:0x003F15D4 sub_003F15D4
void sub_003F15D4(Unk_Record* record, const Unk_Vec3f* vec) {
    record->vec_40 = record->vec_28;
    record->vec_28 = *vec;
}
