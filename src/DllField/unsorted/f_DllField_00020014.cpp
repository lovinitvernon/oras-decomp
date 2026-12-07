#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00020014 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    void f_DllField_00020014();
};

// calls its own virtual function of slot 6 (vtable +0x18)
//! DllField:0x00020014 f_DllField_00020014
void Unk_00020014::f_DllField_00020014() { vf6(); }
