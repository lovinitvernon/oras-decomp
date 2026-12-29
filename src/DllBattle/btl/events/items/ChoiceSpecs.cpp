// Item: Choice Specs
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E06F0[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B40AC f_DllBattle_000B40AC
const Unk_HandlerEntry* f_DllBattle_000B40AC(u32* count) {
    *count = 3;
    return data_DllBattle_000E06F0;
}
