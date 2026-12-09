#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllContestResult_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllContestResultVtable_000044F0 {
    Unk_DllContestResultVtable_000044F0();
    virtual ~Unk_DllContestResultVtable_000044F0();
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

//! DllContestResult:0x000004D4 Unk_DllContestResultVtable_000044F0D0Ev
//! DllContestResult:0x0000050C Unk_DllContestResultVtable_000044F0D2Ev
Unk_DllContestResultVtable_000044F0::~Unk_DllContestResultVtable_000044F0() {
    if (m_allocation) {
        f_DllContestResult_00000180(m_allocation);
        m_allocation = 0;
    }
}
