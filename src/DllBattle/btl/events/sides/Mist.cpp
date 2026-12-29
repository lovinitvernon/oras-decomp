// Effect on one side: Mist
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF2DC[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B5424 f_DllBattle_000B5424
const Unk_HandlerEntry* f_DllBattle_000B5424(u32* count) {
    *count = 2;
    return data_DllBattle_000DF2DC;
}
