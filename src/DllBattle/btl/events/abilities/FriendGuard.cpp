// Ability: Friend Guard
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD5D4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CC504 f_DllBattle_000CC504
const Unk_HandlerEntry* f_DllBattle_000CC504(u32* count) {
    *count = 1;
    return data_DllBattle_000DD5D4;
}
