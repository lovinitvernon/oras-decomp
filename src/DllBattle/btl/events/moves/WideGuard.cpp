// Move: Wide Guard
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEE10[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B6DA0 f_DllBattle_000B6DA0
const Unk_HandlerEntry* f_DllBattle_000B6DA0(u32* count) {
    *count = 2;
    return data_DllBattle_000DEE10;
}
