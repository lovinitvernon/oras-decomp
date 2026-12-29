#include "types.h"

// Class, field and function names are guesses.

struct Unk_DllBattle_000D36F8_Entry {
    u32 m_val;
    u16 m_key;
    u8 unk_6;
    u8 m_flag;
};

struct Unk_DllBattle_000D36F8 {
    s32 m_head;
    Unk_DllBattle_000D36F8_Entry m_entries[400];

    bool f_DllBattle_000D36F8(u16 key, u32 val);
    u16 f_DllBattle_000D37BC(u32 val);
};

// reverse search in a 400-entry ring buffer for (key, val), stopping at head or key == 0
//! DllBattle:0x000D36F8 f_DllBattle_000D36F8
bool Unk_DllBattle_000D36F8::f_DllBattle_000D36F8(u16 key, u32 val) {
    s32 i = m_head;
    while (true) {
        --i;
        if (i < 0) {
            i = 399;
        }
        if (i == m_head) {
            return false;
        }
        if (m_entries[i].m_key == 0) {
            return false;
        }
        if (m_entries[i].m_key == key && m_entries[i].m_val == val) {
            return true;
        }
    }
}

// reverse search in the same 400-entry ring buffer for a flagged entry matching val
//! DllBattle:0x000D37BC f_DllBattle_000D37BC
u16 Unk_DllBattle_000D36F8::f_DllBattle_000D37BC(u32 val) {
    s32 i = m_head;
    while (true) {
        --i;
        if (i < 0) {
            i = 399;
        }
        if (i == m_head) {
            return 0;
        }
        if (m_entries[i].m_key == 0) {
            return 0;
        }
        if (m_entries[i].m_flag != 0 && m_entries[i].m_val == val) {
            return m_entries[i].m_key;
        }
    }
}
