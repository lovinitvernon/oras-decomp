#include "types.h"

// Struct, field and function names are guesses.

struct Unk_DllBattle_0000C088_Pair {
    u32 m_a;
    u32 m_b;
};

struct Unk_DllBattle_0000C088_Entry {
    u32 m_key;
    Unk_DllBattle_0000C088_Pair m_val;
};

extern const Unk_DllBattle_0000C088_Entry data_DllBattle_000DB74C[0x6D];
extern const Unk_DllBattle_0000C088_Pair data_DllBattle_000DB400;

struct Unk_DllBattle_0000C088 {
    Unk_DllBattle_0000C088_Pair f_DllBattle_0000C088(u32 key);
};

// searches a 109-entry table for key, returning its pair or a default pair
//! DllBattle:0x0000C088 f_DllBattle_0000C088
Unk_DllBattle_0000C088_Pair Unk_DllBattle_0000C088::f_DllBattle_0000C088(u32 key) {
    for (u32 i = 0; i < 0x6D; ++i) {
        if (data_DllBattle_000DB74C[i].m_key == key) {
            return data_DllBattle_000DB74C[i].m_val;
        }
    }
    return data_DllBattle_000DB400;
}
