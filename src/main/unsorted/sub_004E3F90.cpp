#include "Unk_RecordCollection.h"

// Guarded virtual dispatch through Unk_Record::iface_a18 vtable slot +0x20
//! code.bin:0x004E3F90 sub_004E3F90
void* sub_004E3F90(Unk_Record* record) {
    if (record->flags_08.IsOn(1) && record->iface_a18 != 0) {
        return record->iface_a18->vfn_20(record->sub_96c);
    }
    return 0;
}
