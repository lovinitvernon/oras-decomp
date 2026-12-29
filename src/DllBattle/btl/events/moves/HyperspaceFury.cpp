// Move: Hyperspace Fury
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF1D8[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000B7640 f_DllBattle_000B7640
const Unk_HandlerEntry* f_DllBattle_000B7640(u32* count) {
    *count = 5;
    return data_DllBattle_000DF1D8;
}
