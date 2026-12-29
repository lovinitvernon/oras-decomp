// file: src/DllBattle/btl/BtlvParticle/f_DllBattle_00029990.cpp
#include "types.h"

// Layouts are guesses; only the offsets are the game's.
// the veneers lead to code.bin 0x00391978 and 0x0038FB10
void f_DllBattle_00000910(void* sys, void* handle, u32 a2);
void f_DllBattle_00000918(void* sys, void* handle, u32 a2);

struct Unk_Battle29990Sub {
    u8 pad_0[0x1EC];
    void* m_1EC;
};

struct Unk_Battle29990 {
    u8 pad_0[0xB8];
    Unk_Battle29990Sub* m_B8;
    u8 pad_BC[8];
    u8 m_C4[0x14];
};

//! DllBattle:0x00029990 f_DllBattle_00029990
void f_DllBattle_00029990(Unk_Battle29990* self, u32 a1) {
    void* sys = self->m_B8->m_1EC;
    f_DllBattle_00000910(sys, self->m_C4, 0x14);
    f_DllBattle_00000918(sys, self->m_C4, a1);
}
