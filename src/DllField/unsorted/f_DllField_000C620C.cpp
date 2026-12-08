#include "types.h"

// Class, field and function names are guesses.

extern void* f_DllField_000004F0(void* a0);
extern u32 f_DllField_00001990(void* a0, void* a1);

struct Unk_DllField_000C620C_Sub {
    u8 unk_0[0x14];
    void* m_14;
};

struct Unk_DllField_000C620C_Entry {
    s32 m_0;
    u32 m_4;
    u8 m_8[0xC];
};

struct Unk_DllField_000C620C {
    u8 unk_0[8];
    Unk_DllField_000C620C_Sub* m_8;
    Unk_DllField_000C620C_Entry m_entries[7];

    bool f_DllField_000C620C();
};

//! DllField:0x000C620C f_DllField_000C620C
bool Unk_DllField_000C620C::f_DllField_000C620C() {
    void* ctx = f_DllField_000004F0(m_8->m_14);
    for (u32 i = 0; i < 7; ++i) {
        if (m_entries[i].m_0 != -1 && f_DllField_00001990(ctx, m_entries[i].m_8) == 0) {
            return true;
        }
    }
    return false;
}
