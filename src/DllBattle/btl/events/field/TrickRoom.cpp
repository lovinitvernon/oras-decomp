// Effect on the whole field: Trick Room
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD99C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C5584 f_DllBattle_000C5584
const Unk_HandlerEntry* f_DllBattle_000C5584(u32* count) {
    *count = 1;
    return data_DllBattle_000DD99C;
}
