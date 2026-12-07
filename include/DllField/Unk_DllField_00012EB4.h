#ifndef DLLFIELD_UNK_DLLFIELD_00012EB4_H
#define DLLFIELD_UNK_DLLFIELD_00012EB4_H

#include "types.h"

// The class of 0x12EB4, which uses the object at +0x24. Names guessed.
struct Unk_DllField_00012EB4_A {
    u8 unk_0[0x1C];
    u32 m_value;
};

struct Unk_DllField_00012EB4 {
    u8 unk_0[0x24];
    Unk_DllField_00012EB4_A* m_a;
    u8 unk_28[0x1];
    bool m_flag;
    void f_DllField_00012EB4();
};

#endif
