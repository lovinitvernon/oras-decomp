// Move: Natural Gift
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEBF0[];

// gives its table of handlers and, through count, the number of entries (4)
//! DllBattle:0x000BA5F8 f_DllBattle_000BA5F8
const Unk_HandlerEntry* f_DllBattle_000BA5F8(u32* count) {
    *count = 4;
    return data_DllBattle_000DEBF0;
}
