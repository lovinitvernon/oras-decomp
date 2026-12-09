#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllStrInput_000002E8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllStrInputVtable_00009654 {
    Unk_DllStrInputVtable_00009654();
    virtual ~Unk_DllStrInputVtable_00009654();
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

//! DllStrInput:0x0000695C Unk_DllStrInputVtable_00009654D0Ev
//! DllStrInput:0x00006994 Unk_DllStrInputVtable_00009654D2Ev
Unk_DllStrInputVtable_00009654::~Unk_DllStrInputVtable_00009654() {
    if (m_allocation) {
        f_DllStrInput_000002E8(m_allocation);
        m_allocation = 0;
    }
}
