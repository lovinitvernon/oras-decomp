// Move: Pursuit
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEA5C[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000C5400 f_DllBattle_000C5400
const Unk_HandlerEntry* f_DllBattle_000C5400(u32* count) {
    *count = 3;
    return data_DllBattle_000DEA5C;
}
