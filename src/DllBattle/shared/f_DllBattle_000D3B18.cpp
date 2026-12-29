// file: src/DllBattle/shared/f_DllBattle_000D3B18.cpp
#include "types.h"

// Guesses: ten bytes on a word boundary; only the size is the game's.
struct Unk_D3B18 {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
};

// fills the ten bytes with one value
//! DllBattle:0x000D3B18 f_DllBattle_000D3B18
extern "C" void f_DllBattle_000D3B18(Unk_D3B18* me, u32 value) {
    u32 word = static_cast<u8>(value);
    word |= word << 8;
    word |= word << 16;
    me->unk_0 = word;
    me->unk_4 = word;
    me->unk_8 = word;
}
