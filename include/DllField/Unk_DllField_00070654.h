#ifndef DLLFIELD_UNK_DLLFIELD_00070654_H
#define DLLFIELD_UNK_DLLFIELD_00070654_H

#include "types.h"

// One class for 0x70654 and 0x70EEC: both go through the object at +0x24 to the part at its +4,
// which starts with a pointer. Names guessed.
struct Unk_DllField_00070654_B {
    u8 unk_0[0x94];
    u32 m_value;
};

struct Unk_DllField_00070654_Part {
    Unk_DllField_00070654_B* m_b;
};

struct Unk_DllField_00070654_A {
    u8 unk_0[0x4];
    Unk_DllField_00070654_Part m_part;
};

struct Unk_DllField_00070654 {
    u8 unk_0[0x24];
    Unk_DllField_00070654_A* m_a;
    Unk_DllField_00070654_Part* f_DllField_00070654();
    void f_DllField_00070EEC(u32 value);
};

#endif
