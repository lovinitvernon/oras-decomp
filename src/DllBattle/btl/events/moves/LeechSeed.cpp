// Move: Leech Seed
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCF04[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000BC6FC f_DllBattle_000BC6FC
const Unk_HandlerEntry* f_DllBattle_000BC6FC(u32* count) {
    *count = 1;
    return data_DllBattle_000DCF04;
}
