#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllShinkaDemo_00000210(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllShinkaDemo_vtable_000042EC {
    Unk_DllShinkaDemo_vtable_000042EC();
    virtual ~Unk_DllShinkaDemo_vtable_000042EC();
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

//! DllShinkaDemo:0x00003AE8 Unk_DllShinkaDemo_vtable_000042ECD0Ev
//! DllShinkaDemo:0x00003B20 Unk_DllShinkaDemo_vtable_000042ECD2Ev
Unk_DllShinkaDemo_vtable_000042EC::~Unk_DllShinkaDemo_vtable_000042EC() {
    if (m_allocation) {
        f_DllShinkaDemo_00000210(m_allocation);
        m_allocation = 0;
    }
}
