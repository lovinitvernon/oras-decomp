// Effect on one side: Sea of Fire
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD3A4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B5364 f_DllBattle_000B5364
const Unk_HandlerEntry* f_DllBattle_000B5364(u32* count) {
    *count = 1;
    return data_DllBattle_000DD3A4;
}
