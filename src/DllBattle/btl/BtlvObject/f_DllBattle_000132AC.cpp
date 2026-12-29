// file: src/DllBattle/btl/BtlvObject/f_DllBattle_000132AC.cpp
// The same shape as DllBattle:0x000134E8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllBattle:0x000132AC f_DllBattle_000132AC
struct Unk_Object { u8 pad_0[0x40]; f32 m_scale[3]; u8 pad_40[0x0]; u8 m_changed; };
extern "C" void f_DllBattle_000132AC(Unk_Object* self, f32 scale) {
    for (s32 i = 0; i < 3; i++) {
        self->m_scale[i] = scale;
    }
    self->m_changed = 1;
}
