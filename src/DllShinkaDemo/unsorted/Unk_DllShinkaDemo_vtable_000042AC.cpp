#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllShinkaDemo_00000210(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllShinkaDemo_vtable_000042EC {
    Unk_DllShinkaDemo_vtable_000042EC();
    virtual ~Unk_DllShinkaDemo_vtable_000042EC() {
        if (m_allocation) {
            f_DllShinkaDemo_00000210(m_allocation);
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

struct Unk_DllShinkaDemo_vtable_000042AC : Unk_DllShinkaDemo_vtable_000042EC {
    virtual ~Unk_DllShinkaDemo_vtable_000042AC();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

//! DllShinkaDemo:0x00000B18 Unk_DllShinkaDemo_vtable_000042ACD0Ev
//! DllShinkaDemo:0x00000B50 Unk_DllShinkaDemo_vtable_000042ACD2Ev
Unk_DllShinkaDemo_vtable_000042AC::~Unk_DllShinkaDemo_vtable_000042AC() {}
