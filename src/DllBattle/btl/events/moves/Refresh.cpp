// Move: Refresh
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCE5C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6574 f_DllBattle_000B6574
const Unk_HandlerEntry* f_DllBattle_000B6574(u32* count) {
    *count = 1;
    return data_DllBattle_000DCE5C;
}
