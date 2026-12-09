#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllBag_000006E0(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllBag_vtable_00015D48 {
    Unk_DllBag_vtable_00015D48();
    virtual ~Unk_DllBag_vtable_00015D48();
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

//! DllBag:0x00014368 Unk_DllBag_vtable_00015D48D0Ev
//! DllBag:0x000143A0 Unk_DllBag_vtable_00015D48D2Ev
Unk_DllBag_vtable_00015D48::~Unk_DllBag_vtable_00015D48() {
    if (m_allocation) {
        f_DllBag_000006E0(m_allocation);
        m_allocation = 0;
    }
}
