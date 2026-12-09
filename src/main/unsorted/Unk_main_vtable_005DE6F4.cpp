#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void sub_00139DA4(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_main_vtable_005DE6F4 {
    Unk_main_vtable_005DE6F4();
    virtual ~Unk_main_vtable_005DE6F4();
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

//! code.bin:0x003AB544 Unk_main_vtable_005DE6F4D2Ev
Unk_main_vtable_005DE6F4::~Unk_main_vtable_005DE6F4() {
    if (m_allocation) {
        sub_00139DA4(m_allocation);
        m_allocation = 0;
    }
}
