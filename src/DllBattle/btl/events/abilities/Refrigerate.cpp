// Ability: Refrigerate
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E00A8[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000CB338 f_DllBattle_000CB338
const Unk_HandlerEntry* f_DllBattle_000CB338(u32* count) {
    *count = 3;
    return data_DllBattle_000E00A8;
}
