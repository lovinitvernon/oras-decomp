// Moves: High Jump Kick, Jump Kick
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCE44[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B68E4 f_DllBattle_000B68E4
const Unk_HandlerEntry* f_DllBattle_000B68E4(u32* count) {
    *count = 1;
    return data_DllBattle_000DCE44;
}
