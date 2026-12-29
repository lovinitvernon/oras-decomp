// Move: Sky Drop
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF088[];

// gives its table of handlers and, through count, the number of entries (9)
//! DllBattle:0x000B6664 f_DllBattle_000B6664
const Unk_HandlerEntry* f_DllBattle_000B6664(u32* count) {
    *count = 9;
    return data_DllBattle_000DF088;
}
