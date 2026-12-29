// Ability: Levitate
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFD2C[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000C9244 f_DllBattle_000C9244
const Unk_HandlerEntry* f_DllBattle_000C9244(u32* count) {
    *count = 3;
    return data_DllBattle_000DFD2C;
}
