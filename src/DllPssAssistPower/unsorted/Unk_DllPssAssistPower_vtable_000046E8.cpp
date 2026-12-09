#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPssAssistPower_000003F0(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPssAssistPower_vtable_000046E8 {
    Unk_DllPssAssistPower_vtable_000046E8();
    virtual ~Unk_DllPssAssistPower_vtable_000046E8();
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

//! DllPssAssistPower:0x00002C30 Unk_DllPssAssistPower_vtable_000046E8D0Ev
//! DllPssAssistPower:0x00002C68 Unk_DllPssAssistPower_vtable_000046E8D2Ev
Unk_DllPssAssistPower_vtable_000046E8::~Unk_DllPssAssistPower_vtable_000046E8() {
    if (m_allocation) {
        f_DllPssAssistPower_000003F0(m_allocation);
        m_allocation = 0;
    }
}
