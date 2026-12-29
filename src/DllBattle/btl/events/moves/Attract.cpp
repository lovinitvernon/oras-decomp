// Move: Attract
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCFEC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B67A4 f_DllBattle_000B67A4
const Unk_HandlerEntry* f_DllBattle_000B67A4(u32* count) {
    *count = 1;
    return data_DllBattle_000DCFEC;
}
