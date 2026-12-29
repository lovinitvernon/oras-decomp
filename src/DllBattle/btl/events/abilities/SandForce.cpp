// Ability: Sand Force
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFF50[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CCE04 f_DllBattle_000CCE04
const Unk_HandlerEntry* f_DllBattle_000CCE04(u32* count) {
    *count = 2;
    return data_DllBattle_000DFF50;
}
