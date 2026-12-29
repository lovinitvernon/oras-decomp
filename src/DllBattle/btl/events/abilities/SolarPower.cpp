// Ability: Solar Power
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFC14[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CACE8 f_DllBattle_000CACE8
const Unk_HandlerEntry* f_DllBattle_000CACE8(u32* count) {
    *count = 2;
    return data_DllBattle_000DFC14;
}
