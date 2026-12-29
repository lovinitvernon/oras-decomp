// Move: Trick-or-Treat
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD294[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6ABC f_DllBattle_000B6ABC
const Unk_HandlerEntry* f_DllBattle_000B6ABC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD294;
}
