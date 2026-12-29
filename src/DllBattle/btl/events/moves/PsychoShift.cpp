// Move: Psycho Shift
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCFCC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B7758 f_DllBattle_000B7758
const Unk_HandlerEntry* f_DllBattle_000B7758(u32* count) {
    *count = 1;
    return data_DllBattle_000DCFCC;
}
