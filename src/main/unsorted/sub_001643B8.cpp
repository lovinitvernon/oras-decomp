// file: src/main/unsorted/sub_001643B8__0x001643B8.cpp
// The same shape as 0x00164224 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x001643B8 sub_001643B8
struct Unk_Entry { u32 flags; u8 pad_4[0x16]; u16 unk_18; };
struct Unk_Table { u8 pad_0[0x10A0]; Unk_Entry* entries[1]; u8 pad_10A4[0x27A]; u16 at; };
extern "C" bool sub_0017E458(Unk_Table* me);
static Unk_Entry* Get(Unk_Table* me) { return me->entries[me->at]; }
static void Mark(Unk_Entry* entry, u16 value) {
    entry->unk_18 = value;
    entry->flags |= 0x10000000;
}
static bool Set(Unk_Table* me, u16 value) {
    if (!sub_0017E458(me)) {
        return false;
    }
    Mark(Get(me), value);
    return true;
}
extern "C" bool sub_001643B8(Unk_Table* me, u16 value) {
    return Set(me, value);
}
