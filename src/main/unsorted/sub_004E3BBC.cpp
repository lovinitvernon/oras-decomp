#include "Unk_RecordCollection.h"

//! code.bin:0x004E3BBC sub_004E3BBC
void sub_004E3BBC(Unk_RecordCollection* collection, Unk_Record* record) {
    (void)collection;
    u8* ptr = record->ptr_8a4;
    if (ptr != 0) {
        *ptr = 0;
        record->ptr_8a4 = 0;
    }
}
