// Ability: Stance Change
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD694[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CCD50 f_DllBattle_000CCD50
const Unk_HandlerEntry* f_DllBattle_000CCD50(u32* count) {
    *count = 1;
    return data_DllBattle_000DD694;
}
