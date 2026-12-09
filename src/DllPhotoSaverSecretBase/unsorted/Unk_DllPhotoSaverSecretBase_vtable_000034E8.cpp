#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPhotoSaverSecretBase_00000200(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPhotoSaverSecretBase_vtable_000034E8 {
    Unk_DllPhotoSaverSecretBase_vtable_000034E8();
    virtual ~Unk_DllPhotoSaverSecretBase_vtable_000034E8();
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

//! DllPhotoSaverSecretBase:0x00002194 Unk_DllPhotoSaverSecretBase_vtable_000034E8D0Ev
//! DllPhotoSaverSecretBase:0x000021CC Unk_DllPhotoSaverSecretBase_vtable_000034E8D2Ev
Unk_DllPhotoSaverSecretBase_vtable_000034E8::~Unk_DllPhotoSaverSecretBase_vtable_000034E8() {
    if (m_allocation) {
        f_DllPhotoSaverSecretBase_00000200(m_allocation);
        m_allocation = 0;
    }
}
