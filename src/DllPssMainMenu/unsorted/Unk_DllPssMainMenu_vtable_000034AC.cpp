#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPssMainMenu_00000420(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPssMainMenu_vtable_000034AC {
    Unk_DllPssMainMenu_vtable_000034AC();
    virtual ~Unk_DllPssMainMenu_vtable_000034AC();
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

//! DllPssMainMenu:0x00002258 Unk_DllPssMainMenu_vtable_000034ACD2Ev
Unk_DllPssMainMenu_vtable_000034AC::~Unk_DllPssMainMenu_vtable_000034AC() {
    if (m_allocation) {
        f_DllPssMainMenu_00000420(m_allocation);
        m_allocation = 0;
    }
}
