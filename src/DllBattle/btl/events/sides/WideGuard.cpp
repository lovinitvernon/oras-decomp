// Effect on one side: Wide Guard
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD37C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B5438 f_DllBattle_000B5438
const Unk_HandlerEntry* f_DllBattle_000B5438(u32* count) {
    *count = 1;
    return data_DllBattle_000DD37C;
}
