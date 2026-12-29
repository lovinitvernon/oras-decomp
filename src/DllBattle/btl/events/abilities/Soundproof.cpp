// Ability: Soundproof
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD54C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C9208 f_DllBattle_000C9208
const Unk_HandlerEntry* f_DllBattle_000C9208(u32* count) {
    *count = 1;
    return data_DllBattle_000DD54C;
}
