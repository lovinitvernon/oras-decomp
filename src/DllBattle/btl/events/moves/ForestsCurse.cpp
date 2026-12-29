// Move: Forest’s Curse
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD29C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B767C f_DllBattle_000B767C
const Unk_HandlerEntry* f_DllBattle_000B767C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD29C;
}
