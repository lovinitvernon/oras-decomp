#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllTrialHouseResult_000004C0(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllTrialHouseResultVtable_000033CC {
    Unk_DllTrialHouseResultVtable_000033CC();
    virtual ~Unk_DllTrialHouseResultVtable_000033CC();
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

//! DllTrialHouseResult:0x00002648 Unk_DllTrialHouseResultVtable_000033CCD0Ev
//! DllTrialHouseResult:0x00002680 Unk_DllTrialHouseResultVtable_000033CCD2Ev
Unk_DllTrialHouseResultVtable_000033CC::~Unk_DllTrialHouseResultVtable_000033CC() {
    if (m_allocation) {
        f_DllTrialHouseResult_000004C0(m_allocation);
        m_allocation = 0;
    }
}
