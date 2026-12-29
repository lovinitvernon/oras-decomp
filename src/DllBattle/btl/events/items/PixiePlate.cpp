// Item: Pixie Plate
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD854[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B2F28 f_DllBattle_000B2F28
const Unk_HandlerEntry* f_DllBattle_000B2F28(u32* count) {
    *count = 1;
    return data_DllBattle_000DD854;
}
