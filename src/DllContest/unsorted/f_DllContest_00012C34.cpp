#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_Contest12C {
    u8 unk_0[0x38];
    u8 m_38;
    u8 m_39;
public:
    u32 f_DllContest_00012C34();
};

// when the byte at +0x39 is clear, marks +0x38 and answers 1
//! DllContest:0x00012C34 f_DllContest_00012C34
u32 Unk_Contest12C::f_DllContest_00012C34() {
    if (m_39 == 0) {
        m_38 = 1;
        return 1;
    }
    return 0;
}
