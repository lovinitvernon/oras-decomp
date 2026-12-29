// Effect on one side: Stealth Rock
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD374[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B54A8 f_DllBattle_000B54A8
const Unk_HandlerEntry* f_DllBattle_000B54A8(u32* count) {
    *count = 1;
    return data_DllBattle_000DD374;
}
