#include "types.h"

// Class, field and function names are guesses.

struct Unk_DllBattle_00057D1C_Alloc {
    Unk_DllBattle_00057D1C_Alloc* f_DllBattle_00001760(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
};

extern Unk_DllBattle_00057D1C_Alloc* f_DllBattle_000001E8(u32 size, u32 heap);

struct Unk_DllBattle_00057D1C_Elem {
    u16 m_0;
    u8 unk_2[0xA];
};

struct Unk_DllBattle_00057D1C {
    u8 unk_0[0xC];
    u32 m_c;
    u32 m_10;
    u8 unk_14[0x24];
    Unk_DllBattle_00057D1C_Alloc* m_38;
    Unk_DllBattle_00057D1C_Elem m_elems[12];

    void f_DllBattle_00057D1C();
};

//! DllBattle:0x00057D1C f_DllBattle_00057D1C
void Unk_DllBattle_00057D1C::f_DllBattle_00057D1C() {
    Unk_DllBattle_00057D1C_Alloc* p = f_DllBattle_000001E8(0x24, m_c);
    if (p != 0) {
        p = p->f_DllBattle_00001760(m_c, m_10, 0xC, 0, 0);
    }
    m_38 = p;
    for (s32 i = 0; i < 12; ++i) {
        m_elems[i].m_0 = 0;
    }
}
