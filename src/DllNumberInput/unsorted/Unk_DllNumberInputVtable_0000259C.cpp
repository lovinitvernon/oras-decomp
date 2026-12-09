#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllNumberInput_000003D0(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllNumberInputVtable_0000259C {
    Unk_DllNumberInputVtable_0000259C();
    virtual ~Unk_DllNumberInputVtable_0000259C();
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

//! DllNumberInput:0x00001A74 Unk_DllNumberInputVtable_0000259CD0Ev
//! DllNumberInput:0x00001AAC Unk_DllNumberInputVtable_0000259CD2Ev
Unk_DllNumberInputVtable_0000259C::~Unk_DllNumberInputVtable_0000259C() {
    if (m_allocation) {
        f_DllNumberInput_000003D0(m_allocation);
        m_allocation = 0;
    }
}
