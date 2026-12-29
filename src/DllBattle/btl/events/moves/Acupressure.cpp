// Move: Acupressure
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCFE4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B7898 f_DllBattle_000B7898
const Unk_HandlerEntry* f_DllBattle_000B7898(u32* count) {
    *count = 1;
    return data_DllBattle_000DCFE4;
}
