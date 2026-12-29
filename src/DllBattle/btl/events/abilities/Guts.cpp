// Ability: Guts
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD44C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C9B98 f_DllBattle_000C9B98
const Unk_HandlerEntry* f_DllBattle_000C9B98(u32* count) {
    *count = 1;
    return data_DllBattle_000DD44C;
}
