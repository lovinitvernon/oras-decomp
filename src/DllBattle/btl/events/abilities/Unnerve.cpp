// Ability: Unnerve
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFFA8[];

// gives its table of handlers and, through count, the number of entries (4)
//! DllBattle:0x000CBCDC f_DllBattle_000CBCDC
const Unk_HandlerEntry* f_DllBattle_000CBCDC(u32* count) {
    *count = 4;
    return data_DllBattle_000DFFA8;
}
