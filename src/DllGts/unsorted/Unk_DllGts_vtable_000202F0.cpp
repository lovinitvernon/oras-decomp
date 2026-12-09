#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllGts_000001E4(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllGts_vtable_000202F0 {
    Unk_DllGts_vtable_000202F0();
    virtual ~Unk_DllGts_vtable_000202F0();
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

//! DllGts:0x000020BC Unk_DllGts_vtable_000202F0D0Ev
//! DllGts:0x000020F4 Unk_DllGts_vtable_000202F0D2Ev
Unk_DllGts_vtable_000202F0::~Unk_DllGts_vtable_000202F0() {
    if (m_allocation) {
        f_DllGts_000001E4(m_allocation);
        m_allocation = 0;
    }
}
