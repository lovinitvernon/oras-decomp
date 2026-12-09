#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPokeList_00000254(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPokeListVtable_00012C14 {
    Unk_DllPokeListVtable_00012C14();
    virtual ~Unk_DllPokeListVtable_00012C14();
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

//! DllPokeList:0x00010404 Unk_DllPokeListVtable_00012C14D2Ev
Unk_DllPokeListVtable_00012C14::~Unk_DllPokeListVtable_00012C14() {
    if (m_allocation) {
        f_DllPokeList_00000254(m_allocation);
        m_allocation = 0;
    }
}
