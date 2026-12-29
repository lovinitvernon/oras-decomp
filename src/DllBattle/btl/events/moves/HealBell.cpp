// Move: Heal Bell
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEDE8[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000B85F8 f_DllBattle_000B85F8
const Unk_HandlerEntry* f_DllBattle_000B85F8(u32* count) {
    *count = 5;
    return data_DllBattle_000DEDE8;
}
