// Effect on one place: Healing Wish
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0B30[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000AE584 f_DllBattle_000AE584
const Unk_HandlerEntry* f_DllBattle_000AE584(u32* count) {
    *count = 2;
    return data_DllBattle_000E0B30;
}
