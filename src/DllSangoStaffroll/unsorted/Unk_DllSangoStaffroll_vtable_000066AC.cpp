#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllSangoStaffroll_000006A0(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllSangoStaffroll_vtable_000066AC {
    Unk_DllSangoStaffroll_vtable_000066AC();
    virtual ~Unk_DllSangoStaffroll_vtable_000066AC();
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

//! DllSangoStaffroll:0x00005898 Unk_DllSangoStaffroll_vtable_000066ACD0Ev
//! DllSangoStaffroll:0x000058D0 Unk_DllSangoStaffroll_vtable_000066ACD2Ev
Unk_DllSangoStaffroll_vtable_000066AC::~Unk_DllSangoStaffroll_vtable_000066AC() {
    if (m_allocation) {
        f_DllSangoStaffroll_000006A0(m_allocation);
        m_allocation = 0;
    }
}
