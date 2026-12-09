#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllField_000002D8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllField_vtable_00107190 {
    Unk_DllField_vtable_00107190();
    virtual ~Unk_DllField_vtable_00107190();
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

//! DllField:0x000152FC Unk_DllField_vtable_00107190D0Ev
//! DllField:0x00015334 Unk_DllField_vtable_00107190D2Ev
Unk_DllField_vtable_00107190::~Unk_DllField_vtable_00107190() {
    if (m_allocation) {
        f_DllField_000002D8(m_allocation);
        m_allocation = 0;
    }
}
