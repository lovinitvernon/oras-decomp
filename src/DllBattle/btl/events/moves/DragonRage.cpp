// Move: Dragon Rage
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCEBC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B8670 f_DllBattle_000B8670
const Unk_HandlerEntry* f_DllBattle_000B8670(u32* count) {
    *count = 1;
    return data_DllBattle_000DCEBC;
}
