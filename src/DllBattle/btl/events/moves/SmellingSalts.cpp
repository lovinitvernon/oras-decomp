// Move: Smelling Salts
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEB74[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B6330 f_DllBattle_000B6330
const Unk_HandlerEntry* f_DllBattle_000B6330(u32* count) {
    *count = 2;
    return data_DllBattle_000DEB74;
}
