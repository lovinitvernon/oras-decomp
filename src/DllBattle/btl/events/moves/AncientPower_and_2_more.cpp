// Moves: Ancient Power, Ominous Wind, Silver Wind
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD17C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000BA56C f_DllBattle_000BA56C
const Unk_HandlerEntry* f_DllBattle_000BA56C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD17C;
}
