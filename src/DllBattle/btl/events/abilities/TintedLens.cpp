// Ability: Tinted Lens
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD404[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CB39C f_DllBattle_000CB39C
const Unk_HandlerEntry* f_DllBattle_000CB39C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD404;
}
