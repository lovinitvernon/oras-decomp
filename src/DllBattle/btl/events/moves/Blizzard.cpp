// Move: Blizzard
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCF94[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B62CC f_DllBattle_000B62CC
const Unk_HandlerEntry* f_DllBattle_000B62CC(u32* count) {
    *count = 1;
    return data_DllBattle_000DCF94;
}
