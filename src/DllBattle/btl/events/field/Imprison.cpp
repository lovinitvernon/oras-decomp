// Effect on the whole field: Imprison
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD9C4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C5464 f_DllBattle_000C5464
const Unk_HandlerEntry* f_DllBattle_000C5464(u32* count) {
    *count = 1;
    return data_DllBattle_000DD9C4;
}
