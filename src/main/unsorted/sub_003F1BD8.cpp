#include "Unk_RecordCollection.h"

extern void sub_003EF460(Unk_Record* record, u32 arg);

//! code.bin:0x003F1BD8 sub_003F1BD8
bool sub_003F1BD8(Unk_Record* record, u32 arg) {
    if (record->unk_e8 == 1) {
        sub_003EF460(record, arg);
        return true;
    }
    return false;
}
