// Effect on one place: Baton Pass
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD9FC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000AE55C f_DllBattle_000AE55C
const Unk_HandlerEntry* f_DllBattle_000AE55C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD9FC;
}
