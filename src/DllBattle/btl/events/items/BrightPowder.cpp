// Item: Bright Powder
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD6EC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B33FC f_DllBattle_000B33FC
const Unk_HandlerEntry* f_DllBattle_000B33FC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD6EC;
}
