// Ability: Sweet Veil
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0018[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000CB478 f_DllBattle_000CB478
const Unk_HandlerEntry* f_DllBattle_000CB478(u32* count) {
    *count = 3;
    return data_DllBattle_000E0018;
}
