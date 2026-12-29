// file: src/DllBattle/btl/main/f_DllBattle_000D1410.cpp
#include "types.h"

// Guesses: a table of 10 bytes at +0x7EC; only the offsets are the game's.
struct Unk_D1410 {
    u8 pad_0[0x7EC];
    u8 unk_7EC[10];
};

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

//! DllBattle:0x000D1410 f_DllBattle_000D1410
extern "C" u8 f_DllBattle_000D1410(const Unk_D1410* me, u32 i) {
    if (i >= 10) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return me->unk_7EC[i];
}
