// Move: Uproar
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEADC[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000B63D0 f_DllBattle_000B63D0
const Unk_HandlerEntry* f_DllBattle_000B63D0(u32* count) {
    *count = 5;
    return data_DllBattle_000DEADC;
}
