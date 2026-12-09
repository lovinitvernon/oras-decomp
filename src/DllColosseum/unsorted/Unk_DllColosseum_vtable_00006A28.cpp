#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllColosseum_00000618(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllColosseum_vtable_00006A28 {
    Unk_DllColosseum_vtable_00006A28();
    virtual ~Unk_DllColosseum_vtable_00006A28();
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

//! DllColosseum:0x000053B8 Unk_DllColosseum_vtable_00006A28D0Ev
//! DllColosseum:0x000053F0 Unk_DllColosseum_vtable_00006A28D2Ev
Unk_DllColosseum_vtable_00006A28::~Unk_DllColosseum_vtable_00006A28() {
    if (m_allocation) {
        f_DllColosseum_00000618(m_allocation);
        m_allocation = 0;
    }
}
