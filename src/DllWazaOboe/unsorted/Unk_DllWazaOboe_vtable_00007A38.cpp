#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllWazaOboe_000008B0(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllWazaOboe_vtable_00007AE0 {
    Unk_DllWazaOboe_vtable_00007AE0();
    virtual ~Unk_DllWazaOboe_vtable_00007AE0() {
        if (m_allocation) {
            f_DllWazaOboe_000008B0(m_allocation);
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

struct Unk_DllWazaOboe_vtable_00007A38 : Unk_DllWazaOboe_vtable_00007AE0 {
    virtual ~Unk_DllWazaOboe_vtable_00007A38();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

//! DllWazaOboe:0x00006788 Unk_DllWazaOboe_vtable_00007A38D0Ev
//! DllWazaOboe:0x000067C0 Unk_DllWazaOboe_vtable_00007A38D2Ev
Unk_DllWazaOboe_vtable_00007A38::~Unk_DllWazaOboe_vtable_00007A38() {}
