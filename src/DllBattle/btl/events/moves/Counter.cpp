// Move: Counter
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEA04[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B645C f_DllBattle_000B645C
const Unk_HandlerEntry* f_DllBattle_000B645C(u32* count) {
    *count = 3;
    return data_DllBattle_000DEA04;
}
