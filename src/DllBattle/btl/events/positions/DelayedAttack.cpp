// Effect on one place: Delayed Attack
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD9F4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000AE570 f_DllBattle_000AE570
const Unk_HandlerEntry* f_DllBattle_000AE570(u32* count) {
    *count = 1;
    return data_DllBattle_000DD9F4;
}
