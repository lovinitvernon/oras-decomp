#include "types.h"

// Class, field and function names are guesses.

extern u32 f_DllField_00002068(void* a0, void* a1);

struct Unk_DllField_000DFDDC_Entry {
    u8 m_0;
    u8 m_1;
    u8 unk_2[2];
    u8 m_4[0xC];
};

struct Unk_DllField_000DFDDC {
    u8 unk_0[0x2D50];
    Unk_DllField_000DFDDC_Entry m_entries[0x14];

    bool f_DllField_000DFDDC(void* key);
};

//! DllField:0x000DFDDC f_DllField_000DFDDC
bool Unk_DllField_000DFDDC::f_DllField_000DFDDC(void* key) {
    bool found = false;
    for (u32 i = 0; i < 0x14; ++i) {
        if (f_DllField_00002068(m_entries[i].m_4, key) != 0) {
            if (m_entries[i].m_1 == 3 && m_entries[i].m_0 != 4) {
                found = true;
            }
            break;
        }
    }
    return found;
}
