// Effect on one side: Light Screen
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD35C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B55CC f_DllBattle_000B55CC
const Unk_HandlerEntry* f_DllBattle_000B55CC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD35C;
}
