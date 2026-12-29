// Ability: Sturdy
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFCBC[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000C9B34 f_DllBattle_000C9B34
const Unk_HandlerEntry* f_DllBattle_000C9B34(u32* count) {
    *count = 3;
    return data_DllBattle_000DFCBC;
}
