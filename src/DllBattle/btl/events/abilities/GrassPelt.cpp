// Ability: Grass Pelt
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD6AC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CCD78 f_DllBattle_000CCD78
const Unk_HandlerEntry* f_DllBattle_000CCD78(u32* count) {
    *count = 1;
    return data_DllBattle_000DD6AC;
}
