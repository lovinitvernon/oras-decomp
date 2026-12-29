// Item: Babiri Berry
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E05A0[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B2618 f_DllBattle_000B2618
const Unk_HandlerEntry* f_DllBattle_000B2618(u32* count) {
    *count = 2;
    return data_DllBattle_000E05A0;
}
