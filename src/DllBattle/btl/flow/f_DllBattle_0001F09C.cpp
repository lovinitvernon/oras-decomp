// file: src/DllBattle/btl/flow/f_DllBattle_0001F09C.cpp
#include "types.h"

// Layouts are guesses; only the offsets are the game's.
bool f_DllBattle_00076784(void* table, u32 index);  // a guess: whether the entry at index exists

struct Unk_Battle1F09C {
    u32 m_0;
    void* m_4;
};

// the slot two places on (wrapping at 4), or 4 when that slot is empty
//! DllBattle:0x0001F09C f_DllBattle_0001F09C
u32 f_DllBattle_0001F09C(Unk_Battle1F09C* self, u32 index) {
    u32 other = (index + 2) & 3;
    if (f_DllBattle_00076784(self->m_4, other)) {
        return other;
    }
    return 4;
}
