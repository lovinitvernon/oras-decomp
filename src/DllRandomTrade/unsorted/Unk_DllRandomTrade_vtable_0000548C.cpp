#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllRandomTrade_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllRandomTrade_vtable_0000548C {
    Unk_DllRandomTrade_vtable_0000548C();
    virtual ~Unk_DllRandomTrade_vtable_0000548C();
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

//! DllRandomTrade:0x00000924 Unk_DllRandomTrade_vtable_0000548CD0Ev
//! DllRandomTrade:0x0000095C Unk_DllRandomTrade_vtable_0000548CD2Ev
Unk_DllRandomTrade_vtable_0000548C::~Unk_DllRandomTrade_vtable_0000548C() {
    if (m_allocation) {
        f_DllRandomTrade_00000180(m_allocation);
        m_allocation = 0;
    }
}
