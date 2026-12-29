// Ability: Cheek Pouch
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD684[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CB388 f_DllBattle_000CB388
const Unk_HandlerEntry* f_DllBattle_000CB388(u32* count) {
    *count = 1;
    return data_DllBattle_000DD684;
}
