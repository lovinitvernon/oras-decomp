// Moves: Crush Grip, Wring Out
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCF44[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B7794 f_DllBattle_000B7794
const Unk_HandlerEntry* f_DllBattle_000B7794(u32* count) {
    *count = 1;
    return data_DllBattle_000DCF44;
}
