// Ability: Marvel Scale
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD47C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CD700 f_DllBattle_000CD700
const Unk_HandlerEntry* f_DllBattle_000CD700(u32* count) {
    *count = 1;
    return data_DllBattle_000DD47C;
}
