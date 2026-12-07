#ifndef DLLBATTLE_UNK_DLLBATTLE_0000EF38_H
#define DLLBATTLE_UNK_DLLBATTLE_0000EF38_H

#include "types.h"

// One class for 0xEF38 and 0xF9D0: each calls a function of the object at +0x40 (with a word
// it is given) and answers true. Names guessed.
struct Unk_DllBattle_0000EF38_A {
    u32 unk_0;
    void f_DllBattle_000295E0(u8 value);
    void f_DllBattle_00029874(u32 value);
};

struct Unk_DllBattle_0000EF38 {
    u8 unk_0[0x40];
    Unk_DllBattle_0000EF38_A* m_a;
    bool f_DllBattle_0000EF38();
    bool f_DllBattle_0000F9D0(u32, const u32* value);
};

#endif
