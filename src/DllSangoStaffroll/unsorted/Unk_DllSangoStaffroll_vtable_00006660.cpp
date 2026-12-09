#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllSangoStaffroll_000006A0(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllSangoStaffroll_vtable_000066AC {
    Unk_DllSangoStaffroll_vtable_000066AC();
    virtual ~Unk_DllSangoStaffroll_vtable_000066AC() {
        if (m_allocation) {
            f_DllSangoStaffroll_000006A0(m_allocation);
            m_allocation = 0;
        }
    }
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

struct Unk_DllSangoStaffroll_vtable_00006660 : Unk_DllSangoStaffroll_vtable_000066AC {
    virtual ~Unk_DllSangoStaffroll_vtable_00006660();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

//! DllSangoStaffroll:0x000053DC Unk_DllSangoStaffroll_vtable_00006660D0Ev
//! DllSangoStaffroll:0x00005414 Unk_DllSangoStaffroll_vtable_00006660D2Ev
Unk_DllSangoStaffroll_vtable_00006660::~Unk_DllSangoStaffroll_vtable_00006660() {}
