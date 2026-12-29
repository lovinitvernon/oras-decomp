// Moves: Phantom Force, Shadow Force
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEEF8[];

// gives its table of handlers and, through count, the number of entries (8)
//! DllBattle:0x000B7780 f_DllBattle_000B7780
const Unk_HandlerEntry* f_DllBattle_000B7780(u32* count) {
    *count = 8;
    return data_DllBattle_000DEEF8;
}
