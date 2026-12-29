// file: src/DllBattle/btl/flow/f_DllBattle_000D36C4.cpp
#include "types.h"

// Guesses: four 0x31-byte entries, each a count and a list of bytes at +0x19; only the offsets are the game's.
struct Unk_D3690_Entry {
    u8 count;
    u8 pad_1[0x18];
    u8 list[0x18];
};

struct Unk_D3690 {
    Unk_D3690_Entry entries[4];
};

//! DllBattle:0x000D36C4 f_DllBattle_000D36C4
extern "C" u8 f_DllBattle_000D36C4(const Unk_D3690* me, u32 i, u32 j) {
    if (i < 4 && j < me->entries[i].count) {
        return me->entries[i].list[j];
    }
    return 0x1F;
}
