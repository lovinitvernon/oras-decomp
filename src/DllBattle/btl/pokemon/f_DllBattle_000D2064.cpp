// file: src/DllBattle/btl/pokemon/f_DllBattle_000D2064.cpp
#include "types.h"

// Guesses: a table of 0x26 words at +0x1C; only the offsets are the game's.
struct Unk_D2064 {
    u8 pad_0[0x1C];
    u32 unk_1C[0x26];
};

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

//! DllBattle:0x000D2064 f_DllBattle_000D2064
extern "C" u32 f_DllBattle_000D2064(const Unk_D2064* me, u32 i) {
    if (i >= 0x26) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return me->unk_1C[i];
}
