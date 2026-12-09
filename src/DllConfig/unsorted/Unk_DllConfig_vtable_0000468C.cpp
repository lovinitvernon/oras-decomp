#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllConfig_000005A8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllConfig_vtable_0000468C {
    Unk_DllConfig_vtable_0000468C();
    virtual ~Unk_DllConfig_vtable_0000468C();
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

//! DllConfig:0x0000386C Unk_DllConfig_vtable_0000468CD0Ev
//! DllConfig:0x000038A4 Unk_DllConfig_vtable_0000468CD2Ev
Unk_DllConfig_vtable_0000468C::~Unk_DllConfig_vtable_0000468C() {
    if (m_allocation) {
        f_DllConfig_000005A8(m_allocation);
        m_allocation = 0;
    }
}
