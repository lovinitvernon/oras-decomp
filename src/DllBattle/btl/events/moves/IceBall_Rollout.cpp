// Moves: Ice Ball, Rollout
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEB04[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000B6754 f_DllBattle_000B6754
const Unk_HandlerEntry* f_DllBattle_000B6754(u32* count) {
    *count = 5;
    return data_DllBattle_000DEB04;
}
