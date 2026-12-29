// Item: Assault Vest
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD6E4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B40FC f_DllBattle_000B40FC
const Unk_HandlerEntry* f_DllBattle_000B40FC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD6E4;
}
