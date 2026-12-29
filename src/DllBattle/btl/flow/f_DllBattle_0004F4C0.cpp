// file: src/DllBattle/btl/flow/f_DllBattle_0004F4C0.cpp
#include "types.h"

// Layouts are guesses; only the offsets are the game's.
// a byte table with a fallback value for an index outside it
struct Unk_ByteTable {
    const u8* m_data;
    u32 m_count;
    u8 m_default;
    const u8& At(u32 i) const {
        if (m_data != 0 && i < m_count) {
            return m_data[i];
        }
        return m_default;
    }
};

struct Unk_Battle4F4C0 {
    u8 pad_0[0x1244];
    Unk_ByteTable m_1244;
};

//! DllBattle:0x0004F4C0 f_DllBattle_0004F4C0
u8 f_DllBattle_0004F4C0(const Unk_Battle4F4C0* self, u32 i) {
    return self->m_1244.At(i);
}
