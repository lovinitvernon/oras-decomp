// Move: Grudge
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEFB0[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000C5428 f_DllBattle_000C5428
const Unk_HandlerEntry* f_DllBattle_000C5428(u32* count) {
    *count = 3;
    return data_DllBattle_000DEFB0;
}
