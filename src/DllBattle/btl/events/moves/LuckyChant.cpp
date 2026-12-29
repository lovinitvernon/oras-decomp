// Move: Lucky Chant
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD0A4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6830 f_DllBattle_000B6830
const Unk_HandlerEntry* f_DllBattle_000B6830(u32* count) {
    *count = 1;
    return data_DllBattle_000DD0A4;
}
