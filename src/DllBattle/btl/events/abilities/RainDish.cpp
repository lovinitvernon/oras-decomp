// Ability: Rain Dish
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD49C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CBC00 f_DllBattle_000CBC00
const Unk_HandlerEntry* f_DllBattle_000CBC00(u32* count) {
    *count = 1;
    return data_DllBattle_000DD49C;
}
