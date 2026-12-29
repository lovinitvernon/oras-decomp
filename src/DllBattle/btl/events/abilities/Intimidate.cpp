// Ability: Intimidate
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF8EC[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000C926C f_DllBattle_000C926C
const Unk_HandlerEntry* f_DllBattle_000C926C(u32* count) {
    *count = 2;
    return data_DllBattle_000DF8EC;
}
