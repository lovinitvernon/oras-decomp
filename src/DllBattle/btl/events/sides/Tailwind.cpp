// Effect on one side: Tailwind
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD364[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B530C f_DllBattle_000B530C
const Unk_HandlerEntry* f_DllBattle_000B530C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD364;
}
