// file: src/DllBattle/btl/pokemon/f_DllBattle_0005B8D4.cpp
#include "types.h"

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

// guessed layout: four 0x1C-byte entries after a word
struct Unk_Entry {
    u8 unk_0[0x1C];
};

struct Unk_EntryTable {
    u32 unk_0;
    Unk_Entry entries[4];
};

// returns entry i (of four), asserting on a bad index
//! DllBattle:0x0005B8D4 f_DllBattle_0005B8D4
extern "C" Unk_Entry* f_DllBattle_0005B8D4(Unk_EntryTable* me, u8 i)
{
    if (i >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return &me->entries[i];
}
