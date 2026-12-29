// Ability: Aerilate
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0078[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000CA584 f_DllBattle_000CA584
const Unk_HandlerEntry* f_DllBattle_000CA584(u32* count) {
    *count = 3;
    return data_DllBattle_000E0078;
}
