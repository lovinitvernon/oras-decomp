// Move: Earthquake
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEBE0[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000C53C4 f_DllBattle_000C53C4
const Unk_HandlerEntry* f_DllBattle_000C53C4(u32* count) {
    *count = 2;
    return data_DllBattle_000DEBE0;
}
