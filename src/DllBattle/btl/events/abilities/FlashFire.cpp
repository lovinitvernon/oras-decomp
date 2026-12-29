// Ability: Flash Fire
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFD8C[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000CA534 f_DllBattle_000CA534
const Unk_HandlerEntry* f_DllBattle_000CA534(u32* count) {
    *count = 3;
    return data_DllBattle_000DFD8C;
}
