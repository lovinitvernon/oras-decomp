// Move: Wake-Up Slap
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEB64[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000BA5A8 f_DllBattle_000BA5A8
const Unk_HandlerEntry* f_DllBattle_000BA5A8(u32* count) {
    *count = 2;
    return data_DllBattle_000DEB64;
}
