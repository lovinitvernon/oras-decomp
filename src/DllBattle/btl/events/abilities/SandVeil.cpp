// Ability: Sand Veil
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF93C[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CBD90 f_DllBattle_000CBD90
const Unk_HandlerEntry* f_DllBattle_000CBD90(u32* count) {
    *count = 2;
    return data_DllBattle_000DF93C;
}
