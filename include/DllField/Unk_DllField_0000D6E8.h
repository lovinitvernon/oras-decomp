#ifndef DLLFIELD_UNK_DLLFIELD_0000D6E8_H
#define DLLFIELD_UNK_DLLFIELD_0000D6E8_H

#include "types.h"

// The class of 0xD6E8, which calls a function of the object at +4 of the object at +0x24 when
// both are there. Names guessed.
struct Unk_DllField_0000D6E8_B {
    void f_DllField_0000DD8C();
};

struct Unk_DllField_0000D6E8_A {
    u8 unk_0[0x4];
    Unk_DllField_0000D6E8_B* m_b;
};

struct Unk_DllField_0000D6E8 {
    u8 unk_0[0x24];
    Unk_DllField_0000D6E8_A* m_a;
    void f_DllField_0000D6E8();
};

#endif
