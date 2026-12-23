#include "types.h"

// writes a record's checksum. All names are guesses.

struct Unk_Record {
    u8 pad_0[0x14];
    u16 unk_14;
};

struct Unk_Pair {
    Unk_Record* record;
    u32 size;
};

class Unk_Sum {
public:
    u32 unk_0;
    u32 unk_4;
};

extern "C" {
void sub_0041641C(Unk_Sum*, Unk_Record*, u32);
void sub_00416518(Unk_Sum*);
u16 sub_004AB3D8(Unk_Sum*);
}

//! 0x0040AEDC sub_0040AEDC
extern "C" void sub_0040AEDC(Unk_Pair* pair) {
    Unk_Sum sum;
    Unk_Record* record = pair->record;
    u16 old = record->unk_14;
    record->unk_14 = 0;
    sub_0041641C(&sum, pair->record, pair->size);
    record->unk_14 = old;
    u16 value = sub_004AB3D8(&sum);
    sub_00416518(&sum);
    record = pair->record;
    record->unk_14 = value;
}
