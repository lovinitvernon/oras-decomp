// Ability: Sap Sipper
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD644[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CACD4 f_DllBattle_000CACD4
const Unk_HandlerEntry* f_DllBattle_000CACD4(u32* count) {
    *count = 1;
    return data_DllBattle_000DD644;
}
