// Ability: Bad Dreams
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD55C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CB400 f_DllBattle_000CB400
const Unk_HandlerEntry* f_DllBattle_000CB400(u32* count) {
    *count = 1;
    return data_DllBattle_000DD55C;
}
