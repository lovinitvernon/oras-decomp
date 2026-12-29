// Item: Grip Claw
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD77C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B48FC f_DllBattle_000B48FC
const Unk_HandlerEntry* f_DllBattle_000B48FC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD77C;
}
