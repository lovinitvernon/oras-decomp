// Ability: Gooey
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD6B4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CAC48 f_DllBattle_000CAC48
const Unk_HandlerEntry* f_DllBattle_000CAC48(u32* count) {
    *count = 1;
    return data_DllBattle_000DD6B4;
}
