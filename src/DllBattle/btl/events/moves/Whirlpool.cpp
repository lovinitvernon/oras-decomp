// Move: Whirlpool
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DE994[];

// gives its table of handlers and, through count, the number of entries (4)
//! DllBattle:0x000B640C f_DllBattle_000B640C
const Unk_HandlerEntry* f_DllBattle_000B640C(u32* count) {
    *count = 4;
    return data_DllBattle_000DE994;
}
