// Item: Fighting Gem
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0908[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B2DE8 f_DllBattle_000B2DE8
const Unk_HandlerEntry* f_DllBattle_000B2DE8(u32* count) {
    *count = 3;
    return data_DllBattle_000E0908;
}
