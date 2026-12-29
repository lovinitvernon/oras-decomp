// Ability: Synchronize
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD514[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C9C4C f_DllBattle_000C9C4C
const Unk_HandlerEntry* f_DllBattle_000C9C4C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD514;
}
