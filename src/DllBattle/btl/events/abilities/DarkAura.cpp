// Ability: Dark Aura
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0030[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000CAB30 f_DllBattle_000CAB30
const Unk_HandlerEntry* f_DllBattle_000CAB30(u32* count) {
    *count = 3;
    return data_DllBattle_000E0030;
}
