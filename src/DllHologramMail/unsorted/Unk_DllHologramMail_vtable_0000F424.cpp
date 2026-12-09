#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllHologramMail_00000320(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllHologramMail_vtable_0000F424 {
    Unk_DllHologramMail_vtable_0000F424();
    virtual ~Unk_DllHologramMail_vtable_0000F424();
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

//! DllHologramMail:0x0000C324 Unk_DllHologramMail_vtable_0000F424D0Ev
//! DllHologramMail:0x0000C35C Unk_DllHologramMail_vtable_0000F424D2Ev
Unk_DllHologramMail_vtable_0000F424::~Unk_DllHologramMail_vtable_0000F424() {
    if (m_allocation) {
        f_DllHologramMail_00000320(m_allocation);
        m_allocation = 0;
    }
}
