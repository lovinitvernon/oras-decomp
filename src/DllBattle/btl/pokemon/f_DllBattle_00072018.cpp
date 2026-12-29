#include "types.h"

// Struct, field and function names are guesses.

struct Unk_DllBattle_00072018_Entry {
    u8 m_active;
    u8 unk_1;
    u8 m_id;
};

struct Unk_DllBattle_00072018 {
    Unk_DllBattle_00072018_Entry m_entries[10];

    u8 f_DllBattle_00072018(u8 id);
};

// finds first active entry matching id, or returns 10
//! DllBattle:0x00072018 f_DllBattle_00072018
u8 Unk_DllBattle_00072018::f_DllBattle_00072018(u8 id) {
    for (u32 i = 0; i < 10; ++i) {
        if (m_entries[i].m_active != 0 && m_entries[i].m_id == id) {
            return i;
        }
    }
    return 10;
}
