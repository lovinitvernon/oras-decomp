// Move: Dream Eater
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCE8C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6600 f_DllBattle_000B6600
const Unk_HandlerEntry* f_DllBattle_000B6600(u32* count) {
    *count = 1;
    return data_DllBattle_000DCE8C;
}
