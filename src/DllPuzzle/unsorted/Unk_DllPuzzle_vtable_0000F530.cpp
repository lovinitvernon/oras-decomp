#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPuzzle_000001F8(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllPuzzle_vtable_0000F56C {
    Unk_DllPuzzle_vtable_0000F56C();
    virtual ~Unk_DllPuzzle_vtable_0000F56C() {
        if (m_allocation) {
            f_DllPuzzle_000001F8(m_allocation);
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

struct Unk_DllPuzzle_vtable_0000F530 : Unk_DllPuzzle_vtable_0000F56C {
    virtual ~Unk_DllPuzzle_vtable_0000F530();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

//! DllPuzzle:0x0000B3D4 Unk_DllPuzzle_vtable_0000F530D0Ev
//! DllPuzzle:0x0000B40C Unk_DllPuzzle_vtable_0000F530D2Ev
Unk_DllPuzzle_vtable_0000F530::~Unk_DllPuzzle_vtable_0000F530() {}
