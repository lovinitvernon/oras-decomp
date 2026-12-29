// Ability: Snow Cloak
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF94C[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CBE08 f_DllBattle_000CBE08
const Unk_HandlerEntry* f_DllBattle_000CBE08(u32* count) {
    *count = 2;
    return data_DllBattle_000DF94C;
}
