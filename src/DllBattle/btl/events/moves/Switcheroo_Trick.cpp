// Moves: Switcheroo, Trick
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCFB4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C543C f_DllBattle_000C543C
const Unk_HandlerEntry* f_DllBattle_000C543C(u32* count) {
    *count = 1;
    return data_DllBattle_000DCFB4;
}
