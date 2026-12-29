// Ability: Strong Jaw
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD69C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CB360 f_DllBattle_000CB360
const Unk_HandlerEntry* f_DllBattle_000CB360(u32* count) {
    *count = 1;
    return data_DllBattle_000DD69C;
}
