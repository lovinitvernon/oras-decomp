#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPhotoViewer_000002B8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPhotoViewer_vtable_0000238C {
    Unk_DllPhotoViewer_vtable_0000238C();
    virtual ~Unk_DllPhotoViewer_vtable_0000238C();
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

//! DllPhotoViewer:0x00001450 Unk_DllPhotoViewer_vtable_0000238CD0Ev
//! DllPhotoViewer:0x00001488 Unk_DllPhotoViewer_vtable_0000238CD2Ev
Unk_DllPhotoViewer_vtable_0000238C::~Unk_DllPhotoViewer_vtable_0000238C() {
    if (m_allocation) {
        f_DllPhotoViewer_000002B8(m_allocation);
        m_allocation = 0;
    }
}
