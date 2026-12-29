// file: src/DllBattle/btl/BtlvObject/f_DllBattle_000134E8.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! DllBattle:0x000134E8 f_DllBattle_000134E8
struct Unk_Object { u8 pad_0[0x34]; f32 m_scale[3]; u8 pad_40[0xC]; u8 m_changed; };
extern "C" void f_DllBattle_000134E8(Unk_Object* self, f32 scale) {
    for (s32 i = 0; i < 3; i++) {
        self->m_scale[i] = scale;
    }
    self->m_changed = 1;
}
