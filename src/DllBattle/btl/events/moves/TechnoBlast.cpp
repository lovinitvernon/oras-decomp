// Move: Techno Blast
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCFA4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B92F0 f_DllBattle_000B92F0
const Unk_HandlerEntry* f_DllBattle_000B92F0(u32* count) {
    *count = 1;
    return data_DllBattle_000DCFA4;
}
