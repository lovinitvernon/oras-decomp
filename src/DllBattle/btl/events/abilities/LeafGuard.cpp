// Ability: Leaf Guard
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF9EC[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000CB414 f_DllBattle_000CB414
const Unk_HandlerEntry* f_DllBattle_000CB414(u32* count) {
    *count = 3;
    return data_DllBattle_000DF9EC;
}
