#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPCMenu_00000290(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPCMenu_vtable_00003478 {
    Unk_DllPCMenu_vtable_00003478();
    virtual ~Unk_DllPCMenu_vtable_00003478();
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

//! DllPCMenu:0x00002BEC Unk_DllPCMenu_vtable_00003478D0Ev
//! DllPCMenu:0x00002C24 Unk_DllPCMenu_vtable_00003478D2Ev
Unk_DllPCMenu_vtable_00003478::~Unk_DllPCMenu_vtable_00003478() {
    if (m_allocation) {
        f_DllPCMenu_00000290(m_allocation);
        m_allocation = 0;
    }
}
