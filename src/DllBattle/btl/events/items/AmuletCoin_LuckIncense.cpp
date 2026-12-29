// Items: Amulet Coin, Luck Incense
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E07A0[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B349C f_DllBattle_000B349C
const Unk_HandlerEntry* f_DllBattle_000B349C(u32* count) {
    *count = 2;
    return data_DllBattle_000E07A0;
}
