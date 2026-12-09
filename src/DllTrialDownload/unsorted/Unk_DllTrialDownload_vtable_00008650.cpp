#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllTrialDownload_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllTrialDownload_vtable_00008650 {
    Unk_DllTrialDownload_vtable_00008650();
    virtual ~Unk_DllTrialDownload_vtable_00008650();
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

//! DllTrialDownload:0x00000728 Unk_DllTrialDownload_vtable_00008650D0Ev
//! DllTrialDownload:0x00000760 Unk_DllTrialDownload_vtable_00008650D2Ev
Unk_DllTrialDownload_vtable_00008650::~Unk_DllTrialDownload_vtable_00008650() {
    if (m_allocation) {
        f_DllTrialDownload_00000180(m_allocation);
        m_allocation = 0;
    }
}
