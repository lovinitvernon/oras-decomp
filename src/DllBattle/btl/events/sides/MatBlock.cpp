// Effect on one side: Mat Block
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF2FC[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B55E0 f_DllBattle_000B55E0
const Unk_HandlerEntry* f_DllBattle_000B55E0(u32* count) {
    *count = 2;
    return data_DllBattle_000DF2FC;
}
