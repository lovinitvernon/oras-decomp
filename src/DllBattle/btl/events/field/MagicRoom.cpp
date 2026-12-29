// Effect on the whole field: Magic Room
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD9CC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C555C f_DllBattle_000C555C
const Unk_HandlerEntry* f_DllBattle_000C555C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD9CC;
}
