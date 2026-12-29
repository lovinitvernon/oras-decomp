// Item: Metronome
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD774[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B1DDC f_DllBattle_000B1DDC
const Unk_HandlerEntry* f_DllBattle_000B1DDC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD774;
}
