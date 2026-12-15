#include "Unk_RecordCollection.h"

extern void sub_0014EA9C(u32, u32, u32);

//! code.bin:0x003F19DC sub_003F19DC
void sub_003F19DC(Unk_Record* record, u32 val) {
    if (val <= 5u) {
        record->unk_150 = val;
        return;
    }
    sub_0014EA9C(0, 0, 0);
    record->unk_150 = 5;
}
