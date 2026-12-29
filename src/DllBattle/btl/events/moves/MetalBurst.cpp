// Move: Metal Burst
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEA34[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B76A4 f_DllBattle_000B76A4
const Unk_HandlerEntry* f_DllBattle_000B76A4(u32* count) {
    *count = 3;
    return data_DllBattle_000DEA34;
}
