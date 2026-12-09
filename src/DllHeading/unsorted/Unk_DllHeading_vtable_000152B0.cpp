#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllHeading_000006E8(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllHeading_vtable_0001530C {
    Unk_DllHeading_vtable_0001530C();
    virtual ~Unk_DllHeading_vtable_0001530C() {
        if (m_allocation) {
            f_DllHeading_000006E8(m_allocation);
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

struct Unk_DllHeading_vtable_000152B0 : Unk_DllHeading_vtable_0001530C {
    virtual ~Unk_DllHeading_vtable_000152B0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

//! DllHeading:0x00008824 Unk_DllHeading_vtable_000152B0D0Ev
//! DllHeading:0x0000885C Unk_DllHeading_vtable_000152B0D2Ev
Unk_DllHeading_vtable_000152B0::~Unk_DllHeading_vtable_000152B0() {}
