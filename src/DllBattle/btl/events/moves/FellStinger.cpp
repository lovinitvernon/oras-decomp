// Move: Fell Stinger
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD2C4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B7848 f_DllBattle_000B7848
const Unk_HandlerEntry* f_DllBattle_000B7848(u32* count) {
    *count = 1;
    return data_DllBattle_000DD2C4;
}
