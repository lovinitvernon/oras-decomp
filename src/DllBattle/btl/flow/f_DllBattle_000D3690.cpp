// file: src/DllBattle/btl/flow/f_DllBattle_000D3690.cpp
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

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

//! DllBattle:0x000D3690 f_DllBattle_000D3690
extern "C" u8 f_DllBattle_000D3690(const Unk_D3690* me, u32 i) {
    if (i < 4) {
        return me->entries[i].count;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}
