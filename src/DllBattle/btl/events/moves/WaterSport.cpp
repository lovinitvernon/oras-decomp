// Move: Water Sport
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCE2C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6C60 f_DllBattle_000B6C60
const Unk_HandlerEntry* f_DllBattle_000B6C60(u32* count) {
    *count = 1;
    return data_DllBattle_000DCE2C;
}
