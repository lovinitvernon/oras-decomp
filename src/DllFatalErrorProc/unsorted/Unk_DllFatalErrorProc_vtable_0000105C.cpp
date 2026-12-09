#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllFatalErrorProc_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllFatalErrorProc_vtable_0000105C {
    Unk_DllFatalErrorProc_vtable_0000105C();
    virtual ~Unk_DllFatalErrorProc_vtable_0000105C();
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

//! DllFatalErrorProc:0x00000284 Unk_DllFatalErrorProc_vtable_0000105CD0Ev
//! DllFatalErrorProc:0x000002BC Unk_DllFatalErrorProc_vtable_0000105CD2Ev
Unk_DllFatalErrorProc_vtable_0000105C::~Unk_DllFatalErrorProc_vtable_0000105C() {
    if (m_allocation) {
        f_DllFatalErrorProc_00000180(m_allocation);
        m_allocation = 0;
    }
}
