// Move: Pay Day
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCF0C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B8648 f_DllBattle_000B8648
const Unk_HandlerEntry* f_DllBattle_000B8648(u32* count) {
    *count = 1;
    return data_DllBattle_000DCF0C;
}
