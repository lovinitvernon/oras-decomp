#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllSangoIntro_00000778(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllSangoIntro_vtable_000083F4 {
    Unk_DllSangoIntro_vtable_000083F4();
    virtual ~Unk_DllSangoIntro_vtable_000083F4();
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

//! DllSangoIntro:0x00006C24 Unk_DllSangoIntro_vtable_000083F4D0Ev
//! DllSangoIntro:0x00006C5C Unk_DllSangoIntro_vtable_000083F4D2Ev
Unk_DllSangoIntro_vtable_000083F4::~Unk_DllSangoIntro_vtable_000083F4() {
    if (m_allocation) {
        f_DllSangoIntro_00000778(m_allocation);
        m_allocation = 0;
    }
}
