#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllNuts_00000700(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllNuts_vtable_0000E740 {
    Unk_DllNuts_vtable_0000E740();
    virtual ~Unk_DllNuts_vtable_0000E740();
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

//! DllNuts:0x00008078 Unk_DllNuts_vtable_0000E740D0Ev
//! DllNuts:0x000080B0 Unk_DllNuts_vtable_0000E740D2Ev
Unk_DllNuts_vtable_0000E740::~Unk_DllNuts_vtable_0000E740() {
    if (m_allocation) {
        f_DllNuts_00000700(m_allocation);
        m_allocation = 0;
    }
}
