#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllEggDemo_00000560(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllEggDemo_vtable_00002134 {
    Unk_DllEggDemo_vtable_00002134();
    virtual ~Unk_DllEggDemo_vtable_00002134();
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

//! DllEggDemo:0x00001714 Unk_DllEggDemo_vtable_00002134D0Ev
//! DllEggDemo:0x0000174C Unk_DllEggDemo_vtable_00002134D2Ev
Unk_DllEggDemo_vtable_00002134::~Unk_DllEggDemo_vtable_00002134() {
    if (m_allocation) {
        f_DllEggDemo_00000560(m_allocation);
        m_allocation = 0;
    }
}
