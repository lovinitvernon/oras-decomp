// file: src/DllBattle/btl/pokemon/f_DllBattle_0002B148.cpp
#include "types.h"

// Layouts are guesses; only the offsets are the game's.
void f_DllBattle_00000400(void* a0);

struct Unk_Battle2B148 {
    void* m_0;
    u8 pad_4[0xC];
    u16 m_10;
};

// counts the timer at +0x10 down by step; when it runs out, clears it and calls on with +0x0
//! DllBattle:0x0002B148 f_DllBattle_0002B148
void f_DllBattle_0002B148(Unk_Battle2B148* self, u32 step) {
    if (self->m_10 > step) {
        self->m_10 -= step;
    } else {
        self->m_10 = 0;
        f_DllBattle_00000400(self->m_0);
    }
}
