// Move: Return
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCF54[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6538 f_DllBattle_000B6538
const Unk_HandlerEntry* f_DllBattle_000B6538(u32* count) {
    *count = 1;
    return data_DllBattle_000DCF54;
}
