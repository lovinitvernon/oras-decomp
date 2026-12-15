#include "Unk_RecordCollection.h"

extern void sub_0014EA9C(u32, u32, u32);

// Masked bit clear on Unk_Record::flags_04 (protected mask 0x0809803B)
//! code.bin:0x003F1984 sub_003F1984
void sub_003F1984(Unk_Record* record, u32 mask) {
    if ((mask & 0x0809803Bu) != 0) {
        sub_0014EA9C(0, 0, 0);
        mask &= ~0x0809803Bu;
    }
    record->flags_04.bits &= ~mask;
}
