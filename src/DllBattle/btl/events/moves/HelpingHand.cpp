// Move: Helping Hand
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEEB0[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000B68A8 f_DllBattle_000B68A8
const Unk_HandlerEntry* f_DllBattle_000B68A8(u32* count) {
    *count = 5;
    return data_DllBattle_000DEEB0;
}
