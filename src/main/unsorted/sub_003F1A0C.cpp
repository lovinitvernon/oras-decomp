#include "Unk_RecordCollection.h"

extern void sub_0014EA9C(u32, u32, u32);

//! code.bin:0x003F1A0C sub_003F1A0C
void sub_003F1A0C(Unk_Record* record, u32 val) {
    if (val <= 5u) {
        record->unk_151 = val;
        return;
    }
    sub_0014EA9C(0, 0, 0);
    record->unk_151 = 5;
}
