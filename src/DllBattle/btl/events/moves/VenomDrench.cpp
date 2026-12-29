// Move: Venom Drench
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD324[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B69CC f_DllBattle_000B69CC
const Unk_HandlerEntry* f_DllBattle_000B69CC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD324;
}
