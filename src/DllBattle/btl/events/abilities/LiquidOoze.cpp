// Ability: Liquid Ooze
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFE54[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CB374 f_DllBattle_000CB374
const Unk_HandlerEntry* f_DllBattle_000CB374(u32* count) {
    *count = 2;
    return data_DllBattle_000DFE54;
}
