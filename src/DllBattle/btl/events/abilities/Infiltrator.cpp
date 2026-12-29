// Ability: Infiltrator
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFF78[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000CAD10 f_DllBattle_000CAD10
const Unk_HandlerEntry* f_DllBattle_000CAD10(u32* count) {
    *count = 3;
    return data_DllBattle_000DFF78;
}
