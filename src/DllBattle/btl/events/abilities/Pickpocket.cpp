// Ability: Pickpocket
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD59C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CC5CC f_DllBattle_000CC5CC
const Unk_HandlerEntry* f_DllBattle_000CC5CC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD59C;
}
