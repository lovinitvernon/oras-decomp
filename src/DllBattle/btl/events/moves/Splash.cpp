// Move: Splash
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCE6C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6308 f_DllBattle_000B6308
const Unk_HandlerEntry* f_DllBattle_000B6308(u32* count) {
    *count = 1;
    return data_DllBattle_000DCE6C;
}
