#include "types.h"

// Class, field and function names are guesses.

struct Unk_DllBattle_00015EA4_Info {
    u8 unk_0[0x4A];
    u8 m_4a;
};

struct Unk_DllBattle_00015EA4 {
    typedef bool (Unk_DllBattle_00015EA4::*StateFunc)(u32* step);

    u8 unk_0[0x10];
    Unk_DllBattle_00015EA4_Info* m_info;
    u8 unk_14[0x38];
    u32 m_step;
    u8 unk_50[0x79C];
    u8 m_arr[10];
    u8 unk_7F6[0x1E];
    u8 m_814;
    u8 m_815;
    u8 m_816;

    u8 findIdx(u8 target) {
        for (u8 i = 0; i < 10; ++i) {
            if (m_arr[i] == target) {
                return i;
            }
        }
        return 10;
    }

    bool f_DllBattle_00015EA4(u32* state);
    bool f_DllBattle_00016F1C(u32* state);
    bool f_DllBattle_00015F84(u32* state);
};

extern const Unk_DllBattle_00015EA4::StateFunc data_DllBattle_000DBF70[6];
extern const Unk_DllBattle_00015EA4::StateFunc data_DllBattle_000DBFD0[6];
extern const Unk_DllBattle_00015EA4::StateFunc data_DllBattle_000DC000[6];

//! DllBattle:0x00015EA4 f_DllBattle_00015EA4
bool Unk_DllBattle_00015EA4::f_DllBattle_00015EA4(u32* state) {
    Unk_DllBattle_00015EA4_Info* info = m_info;
    u32 s = *state;
    if (s == 0) {
        m_814 = 2;
        m_arr[0] = 0;
        m_arr[1] = 1;
        m_815 = info->m_4a;
        m_816 = findIdx(m_815);
        m_step = 0;
        ++(*state);
        return false;
    }
    if (s >= 6) {
        return true;
    }
    if ((this->*data_DllBattle_000DBF70[s])(&m_step)) {
        m_step = 0;
        ++(*state);
    }
    return false;
}

//! DllBattle:0x00016F1C f_DllBattle_00016F1C
bool Unk_DllBattle_00015EA4::f_DllBattle_00016F1C(u32* state) {
    if (*state == 0) {
        m_814 = 2;
        m_arr[0] = 0;
        m_arr[1] = 1;
        m_arr[2] = 0;
        m_arr[3] = 1;
        m_arr[4] = 0;
        m_arr[5] = 1;
        m_815 = m_info->m_4a;
        m_816 = findIdx(m_815);
        m_step = 0;
        ++(*state);
        return false;
    }
    if (*state >= 6) {
        return true;
    }
    if ((this->*data_DllBattle_000DBFD0[*state])(&m_step)) {
        m_step = 0;
        ++(*state);
    }
    return false;
}

//! DllBattle:0x00015F84 f_DllBattle_00015F84
bool Unk_DllBattle_00015EA4::f_DllBattle_00015F84(u32* state) {
    u32 s = *state;
    Unk_DllBattle_00015EA4_Info* info = m_info;
    if (s == 0) {
        m_814 = 2;
        m_arr[0] = 0;
        m_arr[1] = 1;
        m_arr[2] = 0;
        m_arr[3] = 1;
        m_arr[4] = 0;
        m_arr[5] = 1;
        m_815 = info->m_4a;
        m_816 = findIdx(m_815);
        m_step = 0;
        ++(*state);
        return false;
    }
    if (s >= 6) {
        return true;
    }
    if ((this->*data_DllBattle_000DC000[*state])(&m_step)) {
        m_step = 0;
        ++(*state);
    }
    return false;
}
