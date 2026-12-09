#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllKawaigari_00000480(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllKawaigari_vtable_000E1EB8 {
    Unk_DllKawaigari_vtable_000E1EB8();
    virtual ~Unk_DllKawaigari_vtable_000E1EB8() {
        if (m_allocation) {
            f_DllKawaigari_00000480(m_allocation);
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

struct Unk_DllKawaigari_vtable_000E20EC : Unk_DllKawaigari_vtable_000E1EB8 {
    virtual ~Unk_DllKawaigari_vtable_000E20EC();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

//! DllKawaigari:0x0003FC24 Unk_DllKawaigari_vtable_000E20ECD0Ev
//! DllKawaigari:0x0003FC5C Unk_DllKawaigari_vtable_000E20ECD2Ev
Unk_DllKawaigari_vtable_000E20EC::~Unk_DllKawaigari_vtable_000E20EC() {}
