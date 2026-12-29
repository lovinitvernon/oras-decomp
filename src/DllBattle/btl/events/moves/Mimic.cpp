// Move: Mimic
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCE4C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B67CC f_DllBattle_000B67CC
const Unk_HandlerEntry* f_DllBattle_000B67CC(u32* count) {
    *count = 1;
    return data_DllBattle_000DCE4C;
}
