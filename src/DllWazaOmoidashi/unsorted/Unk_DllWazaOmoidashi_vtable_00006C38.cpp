#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllWazaOmoidashi_00000568(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllWazaOmoidashi_vtable_00006C38 {
    Unk_DllWazaOmoidashi_vtable_00006C38();
    virtual ~Unk_DllWazaOmoidashi_vtable_00006C38();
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

//! DllWazaOmoidashi:0x0000533C Unk_DllWazaOmoidashi_vtable_00006C38D0Ev
//! DllWazaOmoidashi:0x00005374 Unk_DllWazaOmoidashi_vtable_00006C38D2Ev
Unk_DllWazaOmoidashi_vtable_00006C38::~Unk_DllWazaOmoidashi_vtable_00006C38() {
    if (m_allocation) {
        f_DllWazaOmoidashi_00000568(m_allocation);
        m_allocation = 0;
    }
}
