#ifndef DLLBATTLE_UNK_DLLBATTLE_000D2AC4_H
#define DLLBATTLE_UNK_DLLBATTLE_000D2AC4_H

#include "types.h"

// One class for the functions at 0xD2AC4-0xD2BE8: each goes through the object at +0xC (and its
// object at +0x10). Names guessed.
struct Unk_DllBattle_000D2AC4_B {
    u8 unk_0[0x9A];
    s8 m_value9A;
    u8 unk_9B[0x15];
    s8 m_valueB0;
};

struct Unk_DllBattle_000D2AC4_A {
    u8 unk_0[0x10];
    Unk_DllBattle_000D2AC4_B* m_b;
    void f_DllBattle_000D1020();
    u32 f_DllBattle_000D14D4();
};

struct Unk_DllBattle_000D2AC4 {
    u8 unk_0[0xC];
    Unk_DllBattle_000D2AC4_A* m_a;
    void f_DllBattle_000D2AC4();
    s8 f_DllBattle_000D2B60();
    u16 f_DllBattle_000D2B70();
    s8 f_DllBattle_000D2BE8();
};

#endif
