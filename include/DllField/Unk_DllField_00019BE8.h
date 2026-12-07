#ifndef DLLFIELD_UNK_DLLFIELD_00019BE8_H
#define DLLFIELD_UNK_DLLFIELD_00019BE8_H

#include "types.h"
#include "Vec3.h"

// One class for 0x19BE8 and 0x19E10: a byte at +0x7D0 and the flag at +0x7D1 that says it is set.
// Names guessed.
struct Unk_DllField_00019BE8 {
    u8 unk_0[0x7D0];
    u8 m_value;
    bool m_set;
    void f_DllField_00019BE8(u8 value);
    void f_DllField_00019E10();
};

#endif
