#ifndef DLLBATTLE_UNK_VTABLE_000E623C_H
#define DLLBATTLE_UNK_VTABLE_000E623C_H

#include "types.h"

// Unknown allocator functions, identified through the relocated import veneers.
void f_DllBattle_00000228(void* allocation);
// import-symbol _ZdlPv DllBattle:0x000001B8

// Unknown base: the imported constructor initializes +4 through +0x1C.
// Its six-slot module table and cleanup of +0x14 recur in derived destructors.
struct Unk_DllBattle_vtable_000E623C {
    // import-constructor Unk_DllBattle_vtable_000E623C DllBattle:0x00000220
    Unk_DllBattle_vtable_000E623C();
    virtual ~Unk_DllBattle_vtable_000E623C() {
        if (m_allocation) {
            f_DllBattle_00000228(m_allocation);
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

#endif
