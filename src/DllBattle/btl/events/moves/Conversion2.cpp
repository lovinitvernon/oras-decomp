// Move: Conversion 2
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCFF4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B68D0 f_DllBattle_000B68D0
const Unk_HandlerEntry* f_DllBattle_000B68D0(u32* count) {
    *count = 1;
    return data_DllBattle_000DCFF4;
}
