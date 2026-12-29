// Item: Leftovers
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0770[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B267C f_DllBattle_000B267C
const Unk_HandlerEntry* f_DllBattle_000B267C(u32* count) {
    *count = 2;
    return data_DllBattle_000E0770;
}
