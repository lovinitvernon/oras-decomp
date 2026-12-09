#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPuzzle_000001F8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPuzzle_vtable_0000F56C {
    Unk_DllPuzzle_vtable_0000F56C();
    virtual ~Unk_DllPuzzle_vtable_0000F56C();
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

//! DllPuzzle:0x0000BF60 Unk_DllPuzzle_vtable_0000F56CD0Ev
//! DllPuzzle:0x0000BF98 Unk_DllPuzzle_vtable_0000F56CD2Ev
Unk_DllPuzzle_vtable_0000F56C::~Unk_DllPuzzle_vtable_0000F56C() {
    if (m_allocation) {
        f_DllPuzzle_000001F8(m_allocation);
        m_allocation = 0;
    }
}
