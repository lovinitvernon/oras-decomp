#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllVSDemo_000003A8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllVSDemo_vtable_00003560 {
    Unk_DllVSDemo_vtable_00003560();
    virtual ~Unk_DllVSDemo_vtable_00003560();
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

//! DllVSDemo:0x00002B64 Unk_DllVSDemo_vtable_00003560D0Ev
//! DllVSDemo:0x00002B9C Unk_DllVSDemo_vtable_00003560D2Ev
Unk_DllVSDemo_vtable_00003560::~Unk_DllVSDemo_vtable_00003560() {
    if (m_allocation) {
        f_DllVSDemo_000003A8(m_allocation);
        m_allocation = 0;
    }
}
