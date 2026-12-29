// Moves: Hurricane, Thunder
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEBC8[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B6704 f_DllBattle_000B6704
const Unk_HandlerEntry* f_DllBattle_000B6704(u32* count) {
    *count = 3;
    return data_DllBattle_000DEBC8;
}
