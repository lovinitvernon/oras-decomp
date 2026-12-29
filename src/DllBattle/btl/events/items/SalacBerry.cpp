// Item: Salac Berry
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E03D8[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000B24EC f_DllBattle_000B24EC
const Unk_HandlerEntry* f_DllBattle_000B24EC(u32* count) {
    *count = 5;
    return data_DllBattle_000E03D8;
}
