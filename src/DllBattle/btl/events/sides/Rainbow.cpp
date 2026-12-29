// Effect on one side: Rainbow
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF30C[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B5378 f_DllBattle_000B5378
const Unk_HandlerEntry* f_DllBattle_000B5378(u32* count) {
    *count = 3;
    return data_DllBattle_000DF30C;
}
