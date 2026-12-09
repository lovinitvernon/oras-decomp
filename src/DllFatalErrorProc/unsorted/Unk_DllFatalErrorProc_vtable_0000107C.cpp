#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllFatalErrorProc_00000180(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllFatalErrorProc_vtable_0000105C {
    Unk_DllFatalErrorProc_vtable_0000105C();
    virtual ~Unk_DllFatalErrorProc_vtable_0000105C() {
        if (m_allocation) {
            f_DllFatalErrorProc_00000180(m_allocation);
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

struct Unk_DllFatalErrorProc_vtable_0000107C : Unk_DllFatalErrorProc_vtable_0000105C {
    virtual ~Unk_DllFatalErrorProc_vtable_0000107C();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

//! DllFatalErrorProc:0x00000720 Unk_DllFatalErrorProc_vtable_0000107CD0Ev
//! DllFatalErrorProc:0x00000758 Unk_DllFatalErrorProc_vtable_0000107CD2Ev
Unk_DllFatalErrorProc_vtable_0000107C::~Unk_DllFatalErrorProc_vtable_0000107C() {}
