#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllContestOhirome_00000180(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllContestOhirome_vtable_000032C4 {
    Unk_DllContestOhirome_vtable_000032C4();
    virtual ~Unk_DllContestOhirome_vtable_000032C4() {
        if (m_allocation) {
            f_DllContestOhirome_00000180(m_allocation);
            m_allocation = 0;
        }
    }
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

struct Unk_DllContestOhirome_vtable_00003304 : Unk_DllContestOhirome_vtable_000032C4 {
    virtual ~Unk_DllContestOhirome_vtable_00003304();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

//! DllContestOhirome:0x00000980 Unk_DllContestOhirome_vtable_00003304D0Ev
//! DllContestOhirome:0x000009B8 Unk_DllContestOhirome_vtable_00003304D2Ev
Unk_DllContestOhirome_vtable_00003304::~Unk_DllContestOhirome_vtable_00003304() {}
