#include "Unk_RecordCollection.h"

//! code.bin:0x003F15A0 sub_003F15A0
void sub_003F15A0(Unk_Record* record, const Unk_Vec3f* vec) {
    if (!record->flags_04.IsOn(3)) {
        record->vec_34 = record->vec_1c;
        record->vec_1c = *vec;
    }
}
