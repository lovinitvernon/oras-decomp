#ifndef DLLBATTLE_UNK_DLLBATTLE_00078568_H
#define DLLBATTLE_UNK_DLLBATTLE_00078568_H

#include "types.h"

// The class of 0x78568, which calls the object at +0xCA4 with the signed byte at +0x882.
// Names guessed.
struct Unk_DllBattle_00078568_A {
    u32 unk_0;
    void f_DllBattle_0007DBA8(u32 b, s32 value);
};

struct Unk_DllBattle_00078568 {
    u8 unk_0[0x882];
    s8 m_value;
    u8 unk_883[0x421];
    Unk_DllBattle_00078568_A* m_a;
    void f_DllBattle_00078568(u32, u32 b);
};

#endif
