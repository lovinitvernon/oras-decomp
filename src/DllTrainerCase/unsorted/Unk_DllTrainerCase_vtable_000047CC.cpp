#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllTrainerCase_00000208(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllTrainerCase_vtable_000047CC {
    Unk_DllTrainerCase_vtable_000047CC();
    virtual ~Unk_DllTrainerCase_vtable_000047CC();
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

//! DllTrainerCase:0x00003AB8 Unk_DllTrainerCase_vtable_000047CCD0Ev
//! DllTrainerCase:0x00003AF0 Unk_DllTrainerCase_vtable_000047CCD2Ev
Unk_DllTrainerCase_vtable_000047CC::~Unk_DllTrainerCase_vtable_000047CC() {
    if (m_allocation) {
        f_DllTrainerCase_00000208(m_allocation);
        m_allocation = 0;
    }
}
