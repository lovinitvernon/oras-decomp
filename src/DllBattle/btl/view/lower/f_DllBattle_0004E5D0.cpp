#include "types.h"

// Class, field and function names are guesses.

struct Unk_DllBattle_0004E5D0_Owned {
    virtual ~Unk_DllBattle_0004E5D0_Owned();
};

struct Unk_DllBattle_0004E5D0 {
    u8 unk_0[0x1C];
    Unk_DllBattle_0004E5D0_Owned* m_1c;
    Unk_DllBattle_0004E5D0_Owned* m_20;
    Unk_DllBattle_0004E5D0_Owned* m_24;
    Unk_DllBattle_0004E5D0_Owned* m_28;
    Unk_DllBattle_0004E5D0_Owned* m_2c;

    void f_DllBattle_0004E5D0(u32 mode);
};

// deletes owned objects for group 0 or group 1 and nulls their pointers
//! DllBattle:0x0004E5D0 f_DllBattle_0004E5D0
void Unk_DllBattle_0004E5D0::f_DllBattle_0004E5D0(u32 mode) {
    switch (mode) {
    case 0:
        if (m_24 != 0) {
            delete m_24;
            m_24 = 0;
        }
        if (m_20 != 0) {
            delete m_20;
            m_20 = 0;
        }
        if (m_1c != 0) {
            delete m_1c;
            m_1c = 0;
        }
        break;
    case 1:
        if (m_28 != 0) {
            delete m_28;
            m_28 = 0;
        }
        if (m_2c != 0) {
            delete m_2c;
            m_2c = 0;
        }
        break;
    }
}
