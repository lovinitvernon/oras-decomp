#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPoke3Select_0000018C(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPoke3SelectVtable_00007A80 {
    Unk_DllPoke3SelectVtable_00007A80();
    virtual ~Unk_DllPoke3SelectVtable_00007A80();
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

//! DllPoke3Select:0x000046E0 Unk_DllPoke3SelectVtable_00007A80D2Ev
Unk_DllPoke3SelectVtable_00007A80::~Unk_DllPoke3SelectVtable_00007A80() {
    if (m_allocation) {
        f_DllPoke3Select_0000018C(m_allocation);
        m_allocation = 0;
    }
}
