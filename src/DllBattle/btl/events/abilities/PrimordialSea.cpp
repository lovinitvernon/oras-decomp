// Ability: Primordial Sea
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFB5C[];

// gives its table of handlers and, through count, the number of entries (7)
//! DllBattle:0x000CD714 f_DllBattle_000CD714
const Unk_HandlerEntry* f_DllBattle_000CD714(u32* count) {
    *count = 7;
    return data_DllBattle_000DFB5C;
}
