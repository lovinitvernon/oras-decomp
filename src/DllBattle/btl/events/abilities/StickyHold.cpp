// Ability: Sticky Hold
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFEB8[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000CAC34 f_DllBattle_000CAC34
const Unk_HandlerEntry* f_DllBattle_000CAC34(u32* count) {
    *count = 3;
    return data_DllBattle_000DFEB8;
}
