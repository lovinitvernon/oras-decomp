#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllHeading_000006E8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllHeading_vtable_0001530C {
    Unk_DllHeading_vtable_0001530C();
    virtual ~Unk_DllHeading_vtable_0001530C();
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

//! DllHeading:0x00009C30 Unk_DllHeading_vtable_0001530CD0Ev
//! DllHeading:0x00009C68 Unk_DllHeading_vtable_0001530CD2Ev
Unk_DllHeading_vtable_0001530C::~Unk_DllHeading_vtable_0001530C() {
    if (m_allocation) {
        f_DllHeading_000006E8(m_allocation);
        m_allocation = 0;
    }
}
