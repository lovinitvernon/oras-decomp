// Move: Hidden Power
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCFAC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000BA5BC f_DllBattle_000BA5BC
const Unk_HandlerEntry* f_DllBattle_000BA5BC(u32* count) {
    *count = 1;
    return data_DllBattle_000DCFAC;
}
