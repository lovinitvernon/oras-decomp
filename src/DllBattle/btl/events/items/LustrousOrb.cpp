// Item: Lustrous Orb
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD934[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B15F8 f_DllBattle_000B15F8
const Unk_HandlerEntry* f_DllBattle_000B15F8(u32* count) {
    *count = 1;
    return data_DllBattle_000DD934;
}
