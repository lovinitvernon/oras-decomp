// Item: Leppa Berry
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E01F8[];

// gives its table of handlers and, through count, the number of entries (8)
//! DllBattle:0x000B24D8 f_DllBattle_000B24D8
const Unk_HandlerEntry* f_DllBattle_000B24D8(u32* count) {
    *count = 8;
    return data_DllBattle_000E01F8;
}
