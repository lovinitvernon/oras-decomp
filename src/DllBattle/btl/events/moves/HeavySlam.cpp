// Move: Heavy Slam
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD1A4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B85BC f_DllBattle_000B85BC
const Unk_HandlerEntry* f_DllBattle_000B85BC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD1A4;
}
