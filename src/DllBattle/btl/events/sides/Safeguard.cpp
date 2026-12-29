// Effect on one side: Safeguard
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF2CC[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B5890 f_DllBattle_000B5890
const Unk_HandlerEntry* f_DllBattle_000B5890(u32* count) {
    *count = 2;
    return data_DllBattle_000DF2CC;
}
