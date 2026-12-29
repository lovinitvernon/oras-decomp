// Ability: Oblivious
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFAF4[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000C9B20 f_DllBattle_000C9B20
const Unk_HandlerEntry* f_DllBattle_000C9B20(u32* count) {
    *count = 5;
    return data_DllBattle_000DFAF4;
}
