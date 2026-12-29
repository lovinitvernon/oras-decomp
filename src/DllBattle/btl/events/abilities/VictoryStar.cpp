// Ability: Victory Star
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD67C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CAB58 f_DllBattle_000CAB58
const Unk_HandlerEntry* f_DllBattle_000CAB58(u32* count) {
    *count = 1;
    return data_DllBattle_000DD67C;
}
