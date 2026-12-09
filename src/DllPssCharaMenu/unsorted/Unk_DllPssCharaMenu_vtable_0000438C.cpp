#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPssCharaMenu_00000658(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPssCharaMenu_vtable_0000438C {
    Unk_DllPssCharaMenu_vtable_0000438C();
    virtual ~Unk_DllPssCharaMenu_vtable_0000438C();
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

//! DllPssCharaMenu:0x00003768 Unk_DllPssCharaMenu_vtable_0000438CD0Ev
//! DllPssCharaMenu:0x000037A0 Unk_DllPssCharaMenu_vtable_0000438CD2Ev
Unk_DllPssCharaMenu_vtable_0000438C::~Unk_DllPssCharaMenu_vtable_0000438C() {
    if (m_allocation) {
        f_DllPssCharaMenu_00000658(m_allocation);
        m_allocation = 0;
    }
}
