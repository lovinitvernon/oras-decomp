#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllDialogCommon_00000218(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllDialogCommon_vtable_000012AC {
    Unk_DllDialogCommon_vtable_000012AC();
    virtual ~Unk_DllDialogCommon_vtable_000012AC();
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

//! DllDialogCommon:0x00000CDC Unk_DllDialogCommon_vtable_000012ACD2Ev
Unk_DllDialogCommon_vtable_000012AC::~Unk_DllDialogCommon_vtable_000012AC() {
    if (m_allocation) {
        f_DllDialogCommon_00000218(m_allocation);
        m_allocation = 0;
    }
}
