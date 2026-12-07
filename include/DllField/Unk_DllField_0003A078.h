#ifndef DLLFIELD_UNK_DLLFIELD_0003A078_H
#define DLLFIELD_UNK_DLLFIELD_0003A078_H

#include "types.h"
#include "Vec3.h"

// One class for 0x3A078 and 0x3A080: three words at +0, +4 and +8. Names guessed.
struct Unk_DllField_0003A078 {
    u32 m_a;
    u32 m_b;
    u32 m_c;
    void f_DllField_0003A078(u32 a, u32 b, u32 c);
    void f_DllField_0003A080(u32 a, u32 b);
};

#endif
