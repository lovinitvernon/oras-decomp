// Item: Power Weight
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD7CC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B2EEC f_DllBattle_000B2EEC
const Unk_HandlerEntry* f_DllBattle_000B2EEC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD7CC;
}
