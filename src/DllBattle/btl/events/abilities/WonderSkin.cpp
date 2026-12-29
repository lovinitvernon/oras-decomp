// Ability: Wonder Skin
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD614[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CC568 f_DllBattle_000CC568
const Unk_HandlerEntry* f_DllBattle_000CC568(u32* count) {
    *count = 1;
    return data_DllBattle_000DD614;
}
