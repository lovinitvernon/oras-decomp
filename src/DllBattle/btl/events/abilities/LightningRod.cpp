// Ability: Lightning Rod
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFE3C[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000CABBC f_DllBattle_000CABBC
const Unk_HandlerEntry* f_DllBattle_000CABBC(u32* count) {
    *count = 3;
    return data_DllBattle_000DFE3C;
}
