// Item: Liechi Berry
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0388[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000B1ECC f_DllBattle_000B1ECC
const Unk_HandlerEntry* f_DllBattle_000B1ECC(u32* count) {
    *count = 5;
    return data_DllBattle_000E0388;
}
