#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllField_000002D8(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllField_vtable_00107190 {
    Unk_DllField_vtable_00107190();
    virtual ~Unk_DllField_vtable_00107190() {
        if (m_allocation) {
            f_DllField_000002D8(m_allocation);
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

struct Unk_DllField_vtable_0010B040 : Unk_DllField_vtable_00107190 {
    virtual ~Unk_DllField_vtable_0010B040();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

//! DllField:0x000C5EF8 Unk_DllField_vtable_0010B040D0Ev
//! DllField:0x000C5F30 Unk_DllField_vtable_0010B040D2Ev
Unk_DllField_vtable_0010B040::~Unk_DllField_vtable_0010B040() {}
