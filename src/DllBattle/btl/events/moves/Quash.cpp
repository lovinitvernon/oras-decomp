// Move: Quash
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD254[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6CEC f_DllBattle_000B6CEC
const Unk_HandlerEntry* f_DllBattle_000B6CEC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD254;
}
