#include "Unk_RecordCollection.h"

//! code.bin:0x003F16E8 sub_003F16E8
void sub_003F16E8(Unk_Record* record, const Unk_Vec3f* v1, const Unk_Vec3f* v2, f32 a, f32 b) {
    record->vec_84c = *v1;
    record->vec_858 = *v2;
    record->f_87c = a;
    record->f_880 = b;
}
