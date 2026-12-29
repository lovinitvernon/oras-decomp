// Move: Nature Power
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEFD8[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000BA60C f_DllBattle_000BA60C
const Unk_HandlerEntry* f_DllBattle_000BA60C(u32* count) {
    *count = 2;
    return data_DllBattle_000DEFD8;
}
