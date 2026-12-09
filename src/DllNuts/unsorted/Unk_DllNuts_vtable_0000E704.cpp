#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllNuts_00000700(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllNuts_vtable_0000E740 {
    Unk_DllNuts_vtable_0000E740();
    virtual ~Unk_DllNuts_vtable_0000E740() {
        if (m_allocation) {
            f_DllNuts_00000700(m_allocation);
            m_allocation = 0;
        }
    }
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {}
    virtual void vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    u32 m_value1C;
};

struct Unk_DllNuts_vtable_0000E704 : Unk_DllNuts_vtable_0000E740 {
    virtual ~Unk_DllNuts_vtable_0000E704();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

//! DllNuts:0x00007C58 Unk_DllNuts_vtable_0000E704D0Ev
//! DllNuts:0x00007C90 Unk_DllNuts_vtable_0000E704D2Ev
Unk_DllNuts_vtable_0000E704::~Unk_DllNuts_vtable_0000E704() {}
