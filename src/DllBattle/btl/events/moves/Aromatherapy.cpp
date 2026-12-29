// Move: Aromatherapy
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEDC0[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000B91B0 f_DllBattle_000B91B0
const Unk_HandlerEntry* f_DllBattle_000B91B0(u32* count) {
    *count = 5;
    return data_DllBattle_000DEDC0;
}
