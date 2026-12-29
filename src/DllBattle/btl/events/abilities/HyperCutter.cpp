// Ability: Hyper Cutter
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF9B4[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CD750 f_DllBattle_000CD750
const Unk_HandlerEntry* f_DllBattle_000CD750(u32* count) {
    *count = 2;
    return data_DllBattle_000DF9B4;
}
