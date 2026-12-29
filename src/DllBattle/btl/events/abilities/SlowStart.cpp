// Ability: Slow Start
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF90C[];

// gives its table of handlers and, through count, the number of entries (6)
//! DllBattle:0x000CB43C f_DllBattle_000CB43C
const Unk_HandlerEntry* f_DllBattle_000CB43C(u32* count) {
    *count = 6;
    return data_DllBattle_000DF90C;
}
