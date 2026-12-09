#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllTitle_000004C0(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllTitle_vtable_0001F218 {
    Unk_DllTitle_vtable_0001F218();
    virtual ~Unk_DllTitle_vtable_0001F218();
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

//! DllTitle:0x00015DBC Unk_DllTitle_vtable_0001F218D0Ev
//! DllTitle:0x00015DF4 Unk_DllTitle_vtable_0001F218D2Ev
Unk_DllTitle_vtable_0001F218::~Unk_DllTitle_vtable_0001F218() {
    if (m_allocation) {
        f_DllTitle_000004C0(m_allocation);
        m_allocation = 0;
    }
}
