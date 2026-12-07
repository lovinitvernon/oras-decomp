#ifndef DLLFIELD_UNK_DLLFIELD_000C5E20_H
#define DLLFIELD_UNK_DLLFIELD_000C5E20_H

#include "types.h"

// The class of 0xC5E20, which calls a virtual function of the object at +0x2C when there is
// one. Names guessed.
struct Unk_DllField_000C5E20_A {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 value);
};

struct Unk_DllField_000C5E20 {
    u8 unk_0[0x2C];
    Unk_DllField_000C5E20_A* m_a;
    void f_DllField_000C5E20(u32 value);
};

#endif
