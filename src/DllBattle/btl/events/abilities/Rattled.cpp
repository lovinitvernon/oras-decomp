// Ability: Rattled
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD634[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C9AE4 f_DllBattle_000C9AE4
const Unk_HandlerEntry* f_DllBattle_000C9AE4(u32* count) {
    *count = 1;
    return data_DllBattle_000DD634;
}
