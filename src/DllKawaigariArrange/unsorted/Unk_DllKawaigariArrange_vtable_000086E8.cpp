#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllKawaigariArrange_00000640(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllKawaigariArrange_vtable_000086E8 {
    Unk_DllKawaigariArrange_vtable_000086E8();
    virtual ~Unk_DllKawaigariArrange_vtable_000086E8();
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

//! DllKawaigariArrange:0x00007950 Unk_DllKawaigariArrange_vtable_000086E8D0Ev
//! DllKawaigariArrange:0x00007988 Unk_DllKawaigariArrange_vtable_000086E8D2Ev
Unk_DllKawaigariArrange_vtable_000086E8::~Unk_DllKawaigariArrange_vtable_000086E8() {
    if (m_allocation) {
        f_DllKawaigariArrange_00000640(m_allocation);
        m_allocation = 0;
    }
}
