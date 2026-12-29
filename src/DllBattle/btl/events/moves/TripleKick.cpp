// Move: Triple Kick
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEB2C[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B7884 f_DllBattle_000B7884
const Unk_HandlerEntry* f_DllBattle_000B7884(u32* count) {
    *count = 2;
    return data_DllBattle_000DEB2C;
}
