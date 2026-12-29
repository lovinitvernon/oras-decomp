#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_DllField_00088EBC {
public:
    u8 unk_0[0x8];
    bool m_8;        // +0x8
    u32 m_C;         // +0xC
    u32 m_10;        // +0x10
    s32 m_14;        // +0x14 (guess: an index, -1 for none)
    s32 m_18;        // +0x18 (guess: an index, -1 for none)
    s8 m_state;      // +0x1C
    bool m_1D;       // +0x1D
    bool m_1E;       // +0x1E

    void Reset() {
        m_8 = false;
        m_C = 0;
        m_10 = 0;
        m_14 = -1;
        m_18 = -1;
        m_state = 0;
        m_1D = false;
        m_1E = true;
    }
    void f_DllField_00088EBC(s32 state);
};

// sets the state; entering a nonzero state starts from a reset
//! DllField:0x00088EBC f_DllField_00088EBC
void Unk_DllField_00088EBC::f_DllField_00088EBC(s32 state) {
    if (m_state == state) {
        return;
    }
    if (state != 0) {
        Reset();
    }
    m_state = state;
}
