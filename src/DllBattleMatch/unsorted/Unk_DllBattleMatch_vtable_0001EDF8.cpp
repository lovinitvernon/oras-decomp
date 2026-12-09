#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllBattleMatch_00000194(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllBattleMatch_vtable_0001EDF8 {
    Unk_DllBattleMatch_vtable_0001EDF8();
    virtual ~Unk_DllBattleMatch_vtable_0001EDF8();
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

//! DllBattleMatch:0x00000EF8 Unk_DllBattleMatch_vtable_0001EDF8D0Ev
//! DllBattleMatch:0x00000F30 Unk_DllBattleMatch_vtable_0001EDF8D2Ev
Unk_DllBattleMatch_vtable_0001EDF8::~Unk_DllBattleMatch_vtable_0001EDF8() {
    if (m_allocation) {
        f_DllBattleMatch_00000194(m_allocation);
        m_allocation = 0;
    }
}
