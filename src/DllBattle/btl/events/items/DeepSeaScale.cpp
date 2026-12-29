// Item: Deep Sea Scale
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD74C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B3AA8 f_DllBattle_000B3AA8
const Unk_HandlerEntry* f_DllBattle_000B3AA8(u32* count) {
    *count = 1;
    return data_DllBattle_000DD74C;
}
