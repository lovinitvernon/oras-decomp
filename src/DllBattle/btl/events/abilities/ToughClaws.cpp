// Ability: Tough Claws
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD6BC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CB3B0 f_DllBattle_000CB3B0
const Unk_HandlerEntry* f_DllBattle_000CB3B0(u32* count) {
    *count = 1;
    return data_DllBattle_000DD6BC;
}
