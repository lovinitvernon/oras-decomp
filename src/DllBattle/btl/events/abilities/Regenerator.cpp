// Ability: Regenerator
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD60C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CC57C f_DllBattle_000CC57C
const Unk_HandlerEntry* f_DllBattle_000CC57C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD60C;
}
