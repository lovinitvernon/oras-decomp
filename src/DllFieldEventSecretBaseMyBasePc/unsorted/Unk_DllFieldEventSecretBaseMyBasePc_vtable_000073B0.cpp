#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllFieldEventSecretBaseMyBasePc_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0 {
    Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0();
    virtual ~Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0();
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

//! DllFieldEventSecretBaseMyBasePc:0x000007BC Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0D0Ev
//! DllFieldEventSecretBaseMyBasePc:0x000007F4 Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0D2Ev
Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0::~Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0() {
    if (m_allocation) {
        f_DllFieldEventSecretBaseMyBasePc_00000180(m_allocation);
        m_allocation = 0;
    }
}
