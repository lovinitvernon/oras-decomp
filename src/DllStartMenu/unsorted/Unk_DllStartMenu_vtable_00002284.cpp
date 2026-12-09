#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllStartMenu_00000478(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllStartMenu_vtable_000022B0 {
    Unk_DllStartMenu_vtable_000022B0();
    virtual ~Unk_DllStartMenu_vtable_000022B0() {
        if (m_allocation) {
            f_DllStartMenu_00000478(m_allocation);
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

struct Unk_DllStartMenu_vtable_00002284 : Unk_DllStartMenu_vtable_000022B0 {
    virtual ~Unk_DllStartMenu_vtable_00002284();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

//! DllStartMenu:0x00001B1C Unk_DllStartMenu_vtable_00002284D0Ev
//! DllStartMenu:0x00001B54 Unk_DllStartMenu_vtable_00002284D2Ev
Unk_DllStartMenu_vtable_00002284::~Unk_DllStartMenu_vtable_00002284() {}
