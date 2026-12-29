// Move: Guard Swap
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD04C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6AA8 f_DllBattle_000B6AA8
const Unk_HandlerEntry* f_DllBattle_000B6AA8(u32* count) {
    *count = 1;
    return data_DllBattle_000DD04C;
}
