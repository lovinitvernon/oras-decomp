#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllTradelist_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllTradelistVtable_0000DB64 {
    Unk_DllTradelistVtable_0000DB64();
    virtual ~Unk_DllTradelistVtable_0000DB64();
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

//! DllTradelist:0x00000C3C Unk_DllTradelistVtable_0000DB64D0Ev
//! DllTradelist:0x00000C74 Unk_DllTradelistVtable_0000DB64D2Ev
Unk_DllTradelistVtable_0000DB64::~Unk_DllTradelistVtable_0000DB64() {
    if (m_allocation) {
        f_DllTradelist_00000180(m_allocation);
        m_allocation = 0;
    }
}
