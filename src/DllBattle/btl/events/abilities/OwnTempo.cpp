// Ability: Own Tempo
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFAD4[];

// gives its table of handlers and, through count, the number of entries (4)
//! DllBattle:0x000C9BD4 f_DllBattle_000C9BD4
const Unk_HandlerEntry* f_DllBattle_000C9BD4(u32* count) {
    *count = 4;
    return data_DllBattle_000DFAD4;
}
