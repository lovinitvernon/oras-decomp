// Move: Sucker Punch
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCEEC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B62E0 f_DllBattle_000B62E0
const Unk_HandlerEntry* f_DllBattle_000B62E0(u32* count) {
    *count = 1;
    return data_DllBattle_000DCEEC;
}
