#include "Unk_RecordCollection.h"

typedef u8 (*Unk_TransformFn)(u32, u32);
extern Unk_TransformFn data_005F4634[0x17]; // guess: callback table at 0x005F4634

//! code.bin:0x003F1C20 sub_003F1C20
void sub_003F1C20(Unk_Record* record, u32 val) {
    u8 idx = record->unk_59;
    if (idx < 0x17u) {
        Unk_TransformFn fn = data_005F4634[idx];
        if (fn != 0) {
            val = fn(val, idx);
        }
    }
    record->unk_58 = val;
}
