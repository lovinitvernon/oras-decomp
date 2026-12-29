// Effect on one side: Sticky Web
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD39C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B5494 f_DllBattle_000B5494
const Unk_HandlerEntry* f_DllBattle_000B5494(u32* count) {
    *count = 1;
    return data_DllBattle_000DD39C;
}
