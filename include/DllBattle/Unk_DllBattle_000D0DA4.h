#ifndef DLLBATTLE_UNK_DLLBATTLE_000D0DA4_H
#define DLLBATTLE_UNK_DLLBATTLE_000D0DA4_H

#include "types.h"
#include "Vec3.h"

// One class for 0xD0DA4 and 0xD0DCC: a word at +0xCB8 and a pair of words at +0xCC0. Names guessed.
struct Unk_DllBattle_000D0DA4 {
    u8 unk_0[0xCB8];
    u32 m_value;
    u8 unk_CBC[0x4];
    u32 m_pair[2];
    u32 f_DllBattle_000D0DA4(u32 i);
    u32 f_DllBattle_000D0DCC();
};

#endif
