// Item: Weakness Policy
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0630[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B39CC f_DllBattle_000B39CC
const Unk_HandlerEntry* f_DllBattle_000B39CC(u32* count) {
    *count = 2;
    return data_DllBattle_000E0630;
}
