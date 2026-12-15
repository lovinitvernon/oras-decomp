#include "Unk_RecordCollection.h"

extern void* sub_004E3F90(Unk_Record* record);
extern f32 sub_0019C7C0(void* obj);

// Record vtable 0x005DF560 slot 1: query interface object and extract float
//! code.bin:0x004E4194 sub_004E4194
f32 sub_004E4194(Unk_Record* record) {
    void* obj = sub_004E3F90(record);
    if (obj == 0) {
        return 0.0f;
    }
    return sub_0019C7C0(obj);
}
