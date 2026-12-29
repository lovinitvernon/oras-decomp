// Ability: Harvest
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD654[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CAD24 f_DllBattle_000CAD24
const Unk_HandlerEntry* f_DllBattle_000CAD24(u32* count) {
    *count = 1;
    return data_DllBattle_000DD654;
}
