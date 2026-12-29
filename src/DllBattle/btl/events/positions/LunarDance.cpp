// Effect on one place: Lunar Dance
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0B20[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000AE598 f_DllBattle_000AE598
const Unk_HandlerEntry* f_DllBattle_000AE598(u32* count) {
    *count = 2;
    return data_DllBattle_000E0B20;
}
