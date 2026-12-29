// Ability: Storm Drain
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFE24[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000CAD38 f_DllBattle_000CAD38
const Unk_HandlerEntry* f_DllBattle_000CAD38(u32* count) {
    *count = 3;
    return data_DllBattle_000DFE24;
}
