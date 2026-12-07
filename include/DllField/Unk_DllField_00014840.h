#ifndef DLLFIELD_UNK_DLLFIELD_00014840_H
#define DLLFIELD_UNK_DLLFIELD_00014840_H

#include "types.h"

// One class for 0x14840 and 0x14858: both set the flag at +0x25 and the flag at +0x1D of the object
// at +0x20. Names guessed.
struct Unk_DllField_00014840_A {
    u8 unk_0[0x1D];
    bool m_flag;
};

struct Unk_DllField_00014840 {
    u8 unk_0[0x20];
    Unk_DllField_00014840_A* m_a;
    u8 unk_24[0x1];
    bool m_flag;
    void f_DllField_00014840();
    void f_DllField_00014858();
};

#endif
