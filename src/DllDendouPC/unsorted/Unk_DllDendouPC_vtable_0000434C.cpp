#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllDendouPC_000005C8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllDendouPC_vtable_0000434C {
    Unk_DllDendouPC_vtable_0000434C();
    virtual ~Unk_DllDendouPC_vtable_0000434C();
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

//! DllDendouPC:0x00003230 Unk_DllDendouPC_vtable_0000434CD0Ev
//! DllDendouPC:0x00003268 Unk_DllDendouPC_vtable_0000434CD2Ev
Unk_DllDendouPC_vtable_0000434C::~Unk_DllDendouPC_vtable_0000434C() {
    if (m_allocation) {
        f_DllDendouPC_000005C8(m_allocation);
        m_allocation = 0;
    }
}
