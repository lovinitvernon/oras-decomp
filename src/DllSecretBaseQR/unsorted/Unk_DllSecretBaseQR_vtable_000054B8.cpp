#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllSecretBaseQR_00000198(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllSecretBaseQR_vtable_000054B8 {
    Unk_DllSecretBaseQR_vtable_000054B8();
    virtual ~Unk_DllSecretBaseQR_vtable_000054B8();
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

//! DllSecretBaseQR:0x00000764 Unk_DllSecretBaseQR_vtable_000054B8D0Ev
//! DllSecretBaseQR:0x0000079C Unk_DllSecretBaseQR_vtable_000054B8D2Ev
Unk_DllSecretBaseQR_vtable_000054B8::~Unk_DllSecretBaseQR_vtable_000054B8() {
    if (m_allocation) {
        f_DllSecretBaseQR_00000198(m_allocation);
        m_allocation = 0;
    }
}
