// Move: Sleep Talk
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEFE8[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B636C f_DllBattle_000B636C
const Unk_HandlerEntry* f_DllBattle_000B636C(u32* count) {
    *count = 3;
    return data_DllBattle_000DEFE8;
}
