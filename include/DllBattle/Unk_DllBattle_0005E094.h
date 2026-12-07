#ifndef DLLBATTLE_UNK_DLLBATTLE_0005E094_H
#define DLLBATTLE_UNK_DLLBATTLE_0005E094_H

#include "types.h"

// The object 0x5E094 tests the flags of (the word at +0xA8 of its object at +0x10); the class at
// 0x3A254 keeps one at +0xC and calls it. Names guessed.
struct Unk_DllBattle_0005E094_Inner {
    u8 unk_0[0xA8];
    u32 m_flags;
};

struct Unk_DllBattle_0005E094_Part {
    u32 unk_0;
};

struct Unk_DllBattle_0005E094 {
    u8 unk_0[0x10];
    Unk_DllBattle_0005E094_Inner* m_inner;
    u8 unk_14[0x7C4];
    Unk_DllBattle_0005E094_Part m_part;
    bool f_DllBattle_00014F1C();
    bool f_DllBattle_0005E094(u32 mask);
};

#endif
