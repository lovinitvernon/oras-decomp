#include "Unk_RecordCollection.h"

extern void sub_0019C558(u32 arg, void* sub);
extern bool sub_003EFA7C(void* sub);

//! code.bin:0x003F1C54 sub_003F1C54
void sub_003F1C54(Unk_Record* record, u32 arg) {
    sub_0019C558(arg, record->sub_90);
    if (sub_003EFA7C(record->sub_90)) {
        record->flags_08.bits |= 0x04000000u;
    }
}
