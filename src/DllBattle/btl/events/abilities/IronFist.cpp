// Ability: Iron Fist
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD46C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CCE18 f_DllBattle_000CCE18
const Unk_HandlerEntry* f_DllBattle_000CCE18(u32* count) {
    *count = 1;
    return data_DllBattle_000DD46C;
}
