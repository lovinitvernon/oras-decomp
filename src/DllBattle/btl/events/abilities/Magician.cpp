// Ability: Magician
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E00D0[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CAC20 f_DllBattle_000CAC20
const Unk_HandlerEntry* f_DllBattle_000CAC20(u32* count) {
    *count = 2;
    return data_DllBattle_000E00D0;
}
