// Ability: Drought
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFB2C[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000C9B48 f_DllBattle_000C9B48
const Unk_HandlerEntry* f_DllBattle_000C9B48(u32* count) {
    *count = 2;
    return data_DllBattle_000DFB2C;
}
