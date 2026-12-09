#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllVSDemo_000003A8(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllVSDemo_vtable_00003560 {
    Unk_DllVSDemo_vtable_00003560();
    virtual ~Unk_DllVSDemo_vtable_00003560() {
        if (m_allocation) {
            f_DllVSDemo_000003A8(m_allocation);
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

struct Unk_DllVSDemo_vtable_000034CC : Unk_DllVSDemo_vtable_00003560 {
    virtual ~Unk_DllVSDemo_vtable_000034CC();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

//! DllVSDemo:0x000029A0 Unk_DllVSDemo_vtable_000034CCD0Ev
//! DllVSDemo:0x000029D8 Unk_DllVSDemo_vtable_000034CCD2Ev
Unk_DllVSDemo_vtable_000034CC::~Unk_DllVSDemo_vtable_000034CC() {}
