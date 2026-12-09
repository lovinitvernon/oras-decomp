#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllStartMenu_00000478(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllStartMenu_vtable_000022B0 {
    Unk_DllStartMenu_vtable_000022B0();
    virtual ~Unk_DllStartMenu_vtable_000022B0();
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

//! DllStartMenu:0x00001BA4 Unk_DllStartMenu_vtable_000022B0D0Ev
//! DllStartMenu:0x00001BDC Unk_DllStartMenu_vtable_000022B0D2Ev
Unk_DllStartMenu_vtable_000022B0::~Unk_DllStartMenu_vtable_000022B0() {
    if (m_allocation) {
        f_DllStartMenu_00000478(m_allocation);
        m_allocation = 0;
    }
}
