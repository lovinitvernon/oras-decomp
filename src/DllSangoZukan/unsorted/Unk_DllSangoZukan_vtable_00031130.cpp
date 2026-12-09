#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllSangoZukan_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllSangoZukan_vtable_00031130 {
    Unk_DllSangoZukan_vtable_00031130();
    virtual ~Unk_DllSangoZukan_vtable_00031130();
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

//! DllSangoZukan:0x00027874 Unk_DllSangoZukan_vtable_00031130D0Ev
//! DllSangoZukan:0x000278AC Unk_DllSangoZukan_vtable_00031130D2Ev
Unk_DllSangoZukan_vtable_00031130::~Unk_DllSangoZukan_vtable_00031130() {
    if (m_allocation) {
        f_DllSangoZukan_00000180(m_allocation);
        m_allocation = 0;
    }
}
