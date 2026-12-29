// Moves: Block, Mean Look, Spider Web
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DE944[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B6768 f_DllBattle_000B6768
const Unk_HandlerEntry* f_DllBattle_000B6768(u32* count) {
    *count = 2;
    return data_DllBattle_000DE944;
}
