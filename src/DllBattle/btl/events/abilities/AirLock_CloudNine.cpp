// Abilities: Air Lock, Cloud Nine
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFC04[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CA400 f_DllBattle_000CA400
const Unk_HandlerEntry* f_DllBattle_000CA400(u32* count) {
    *count = 2;
    return data_DllBattle_000DFC04;
}
