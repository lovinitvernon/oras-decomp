// Ability: Contrary
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD66C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CB298 f_DllBattle_000CB298
const Unk_HandlerEntry* f_DllBattle_000CB298(u32* count) {
    *count = 1;
    return data_DllBattle_000DD66C;
}
