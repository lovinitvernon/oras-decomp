// Move: Parting Shot
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD2E4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B77F8 f_DllBattle_000B77F8
const Unk_HandlerEntry* f_DllBattle_000B77F8(u32* count) {
    *count = 1;
    return data_DllBattle_000DD2E4;
}
