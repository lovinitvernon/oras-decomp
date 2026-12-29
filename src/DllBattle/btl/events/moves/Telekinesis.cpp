// Move: Telekinesis
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF078[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B86AC f_DllBattle_000B86AC
const Unk_HandlerEntry* f_DllBattle_000B86AC(u32* count) {
    *count = 2;
    return data_DllBattle_000DF078;
}
