// Ability: Sand Rush
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFF40[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CACFC f_DllBattle_000CACFC
const Unk_HandlerEntry* f_DllBattle_000CACFC(u32* count) {
    *count = 2;
    return data_DllBattle_000DFF40;
}
