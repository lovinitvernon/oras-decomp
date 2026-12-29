// Ability: Shield Dust
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFC24[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000C9BFC f_DllBattle_000C9BFC
const Unk_HandlerEntry* f_DllBattle_000C9BFC(u32* count) {
    *count = 5;
    return data_DllBattle_000DFC24;
}
