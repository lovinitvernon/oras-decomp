// Ability: Heavy Metal
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD65C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CBC78 f_DllBattle_000CBC78
const Unk_HandlerEntry* f_DllBattle_000CBC78(u32* count) {
    *count = 1;
    return data_DllBattle_000DD65C;
}
