// file: src/DllBattle/btl/flow/f_DllBattle_000D1F84.cpp
#include "types.h"

// Guesses: names and types; only the offsets are the game's (0x38-byte entries at +0x838).
struct Unk_D1F84_Entry {
    void* unk_0;
    void* unk_4;
    u8 pad_8[0x30];
};

struct Unk_D1F84_Core {
    u8 pad_0[0x838];
    Unk_D1F84_Entry entries[4];
};

struct Unk_D1F84 {
    u32 unk_0;
    Unk_D1F84_Core* unk_4;
};

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

//! DllBattle:0x000D1F84 f_DllBattle_000D1F84
extern "C" bool f_DllBattle_000D1F84(const Unk_D1F84* me, u32 i) {
    const Unk_D1F84_Core* core = me->unk_4;
    if (i < 4) {
        return core->entries[i].unk_4 != 0;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return false;
}
