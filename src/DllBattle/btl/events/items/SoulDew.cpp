// Item: Soul Dew
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E06C8[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B40C0 f_DllBattle_000B40C0
const Unk_HandlerEntry* f_DllBattle_000B40C0(u32* count) {
    *count = 2;
    return data_DllBattle_000E06C8;
}
