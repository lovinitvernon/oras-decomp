#include "types.h"

// Class, field and function names are guesses.

struct Unk_DllBattle_0004E56C_Entry {
    u8 unk_0[0x70];
    s32 m_vals[7];
};

struct Unk_DllBattle_0004E56C {
    u8 unk_0[0x17C];
    s32 m_count;
    Unk_DllBattle_0004E56C_Entry* m_entries;

    void f_DllBattle_00001530(s32 i, s32 v, u32 a2);
    void f_DllBattle_0004E56C(u32 idx, u32 a2);
};

//! DllBattle:0x0004E56C f_DllBattle_0004E56C
void Unk_DllBattle_0004E56C::f_DllBattle_0004E56C(u32 idx, u32 a2) {
    for (s32 i = 0; i < m_count; ++i) {
        s32 v = m_entries[i].m_vals[idx];
        if (v >= 0) {
            f_DllBattle_00001530(i, v, a2);
        }
    }
}
