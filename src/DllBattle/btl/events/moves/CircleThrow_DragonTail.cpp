// Moves: Circle Throw, Dragon Tail
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD1F4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6D50 f_DllBattle_000B6D50
const Unk_HandlerEntry* f_DllBattle_000B6D50(u32* count) {
    *count = 1;
    return data_DllBattle_000DD1F4;
}
