// Moves: Follow Me, Rage Powder
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DE924[];

// gives its table of handlers and, through count, the number of entries (4)
//! DllBattle:0x000BC6D4 f_DllBattle_000BC6D4
const Unk_HandlerEntry* f_DllBattle_000BC6D4(u32* count) {
    *count = 4;
    return data_DllBattle_000DE924;
}
