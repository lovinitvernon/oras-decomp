// Move: Judgment
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCF9C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000BC6E8 f_DllBattle_000BC6E8
const Unk_HandlerEntry* f_DllBattle_000BC6E8(u32* count) {
    *count = 1;
    return data_DllBattle_000DCF9C;
}
