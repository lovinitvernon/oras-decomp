#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllBox_00000298(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllBox_vtable_00026428 {
    Unk_DllBox_vtable_00026428();
    virtual ~Unk_DllBox_vtable_00026428();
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

//! DllBox:0x0001F5A8 Unk_DllBox_vtable_00026428D0Ev
//! DllBox:0x0001F5E0 Unk_DllBox_vtable_00026428D2Ev
Unk_DllBox_vtable_00026428::~Unk_DllBox_vtable_00026428() {
    if (m_allocation) {
        f_DllBox_00000298(m_allocation);
        m_allocation = 0;
    }
}
