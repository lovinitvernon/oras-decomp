// Move: Quick Guard
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF068[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B6A6C f_DllBattle_000B6A6C
const Unk_HandlerEntry* f_DllBattle_000B6A6C(u32* count) {
    *count = 2;
    return data_DllBattle_000DF068;
}
