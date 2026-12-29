// Moves: Detect, Protect
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DECF8[];

// gives its table of handlers and, through count, the number of entries (4)
//! DllBattle:0x000B6358 f_DllBattle_000B6358
const Unk_HandlerEntry* f_DllBattle_000B6358(u32* count) {
    *count = 4;
    return data_DllBattle_000DECF8;
}
