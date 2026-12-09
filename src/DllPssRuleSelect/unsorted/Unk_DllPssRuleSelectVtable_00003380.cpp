#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPssRuleSelect_00000320(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPssRuleSelectVtable_00003380 {
    Unk_DllPssRuleSelectVtable_00003380();
    virtual ~Unk_DllPssRuleSelectVtable_00003380();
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

//! DllPssRuleSelect:0x0000259C Unk_DllPssRuleSelectVtable_00003380D0Ev
//! DllPssRuleSelect:0x000025D4 Unk_DllPssRuleSelectVtable_00003380D2Ev
Unk_DllPssRuleSelectVtable_00003380::~Unk_DllPssRuleSelectVtable_00003380() {
    if (m_allocation) {
        f_DllPssRuleSelect_00000320(m_allocation);
        m_allocation = 0;
    }
}
