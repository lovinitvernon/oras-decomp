#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllContestOhirome_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllContestOhirome_vtable_000032C4 {
    Unk_DllContestOhirome_vtable_000032C4();
    virtual ~Unk_DllContestOhirome_vtable_000032C4();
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

//! DllContestOhirome:0x00000468 Unk_DllContestOhirome_vtable_000032C4D0Ev
//! DllContestOhirome:0x000004A0 Unk_DllContestOhirome_vtable_000032C4D2Ev
Unk_DllContestOhirome_vtable_000032C4::~Unk_DllContestOhirome_vtable_000032C4() {
    if (m_allocation) {
        f_DllContestOhirome_00000180(m_allocation);
        m_allocation = 0;
    }
}
