// Ability: Normalize
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD524[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CBD68 f_DllBattle_000CBD68
const Unk_HandlerEntry* f_DllBattle_000CBD68(u32* count) {
    *count = 1;
    return data_DllBattle_000DD524;
}
