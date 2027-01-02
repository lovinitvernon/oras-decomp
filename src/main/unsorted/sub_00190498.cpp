// file: src/main/unsorted/sub_00190498__0x00190498.cpp
// The same shape as 0x001947D4 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00190498 sub_00190498
struct Unk_Entry { u32 flags; };
struct Unk_Row { Unk_Entry* entries[0x18]; };
struct Unk_Table { u8 pad_0[0x10B0]; Unk_Row rows[2]; u8 pad_1170[0x1AA]; u16 turn; };
extern "C" bool sub_0017E458(Unk_Table* me);
static Unk_Entry* Get(Unk_Table* me, u32 which) { return me->rows[me->turn & 1].entries[which]; }
static void Mark(Unk_Entry* entry) {
    entry->flags |= 0x20000000;
}
static bool Set(Unk_Table* me, u32 which) {
    if (!sub_0017E458(me)) {
        return false;
    }
    Mark(Get(me, which));
    return true;
}
extern "C" bool sub_00190498(Unk_Table* me, u32 which) {
    return Set(me, which);
}
