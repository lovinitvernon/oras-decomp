#include "types.h"

// Class, field and function names are guesses.

struct Unk_DllBattle_0006FBFC_Entry {
    u16 m_key;
    u8 m_val;
    u8 unk_3[11];
};

struct Unk_DllBattle_0006FBFC {
    u8 unk_0[0x11C];
    Unk_DllBattle_0006FBFC_Entry m_entries[3];
    u8 unk_146[0xC];
    u8 m_count;

    u8 f_DllBattle_0006FBFC(u16 key);
};

// linear search for key in a 14-byte-stride table, returning its u8 value or 0
//! DllBattle:0x0006FBFC f_DllBattle_0006FBFC
u8 Unk_DllBattle_0006FBFC::f_DllBattle_0006FBFC(u16 key) {
    for (u32 i = 0; i < m_count; ++i) {
        if (m_entries[i].m_key == key) {
            return m_entries[i].m_val;
        }
    }
    return 0;
}
