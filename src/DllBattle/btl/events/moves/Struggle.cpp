// Move: Struggle
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEF80[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B6D8C f_DllBattle_000B6D8C
const Unk_HandlerEntry* f_DllBattle_000B6D8C(u32* count) {
    *count = 3;
    return data_DllBattle_000DEF80;
}
