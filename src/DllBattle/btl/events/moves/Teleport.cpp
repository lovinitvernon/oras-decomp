// Move: Teleport
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEE60[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B68BC f_DllBattle_000B68BC
const Unk_HandlerEntry* f_DllBattle_000B68BC(u32* count) {
    *count = 3;
    return data_DllBattle_000DEE60;
}
