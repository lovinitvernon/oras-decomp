// Ability: Poison Point
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD4D4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CBC3C f_DllBattle_000CBC3C
const Unk_HandlerEntry* f_DllBattle_000CBC3C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD4D4;
}
