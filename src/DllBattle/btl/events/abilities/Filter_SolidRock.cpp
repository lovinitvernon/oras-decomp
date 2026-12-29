// Abilities: Filter, Solid Rock
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD40C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CAB6C f_DllBattle_000CAB6C
const Unk_HandlerEntry* f_DllBattle_000CAB6C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD40C;
}
