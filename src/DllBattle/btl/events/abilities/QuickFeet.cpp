// Ability: Quick Feet
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD3E4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CA4BC f_DllBattle_000CA4BC
const Unk_HandlerEntry* f_DllBattle_000CA4BC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD3E4;
}
