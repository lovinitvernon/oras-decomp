// Move: Tri Attack
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCE9C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6D64 f_DllBattle_000B6D64
const Unk_HandlerEntry* f_DllBattle_000B6D64(u32* count) {
    *count = 1;
    return data_DllBattle_000DCE9C;
}
