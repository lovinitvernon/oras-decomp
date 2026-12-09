#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllDendouDemo_00000760(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllDendouDemo_vtable_00004370 {
    Unk_DllDendouDemo_vtable_00004370();
    virtual ~Unk_DllDendouDemo_vtable_00004370();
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

//! DllDendouDemo:0x00003A3C Unk_DllDendouDemo_vtable_00004370D0Ev
//! DllDendouDemo:0x00003A74 Unk_DllDendouDemo_vtable_00004370D2Ev
Unk_DllDendouDemo_vtable_00004370::~Unk_DllDendouDemo_vtable_00004370() {
    if (m_allocation) {
        f_DllDendouDemo_00000760(m_allocation);
        m_allocation = 0;
    }
}
