#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

struct Unk_DllBattle_000466AC_Sub {
    u8 unk_0[0x4];
    u8 m_active;     // +0x4 (guess)
    u8 unk_5[0x1B0 - 0x5];
    f32 m_value;     // +0x1B0 (guess: a current amount)
    f32 m_limit;     // +0x1B4 (guess: the amount it must reach)
    u8 unk_1B8[0x1BC - 0x1B8];
    u8 m_blocked;    // +0x1BC (guess)
};

class Unk_DllBattle_000466AC {
public:
    u8 unk_0[0x2B0];
    Unk_DllBattle_000466AC_Sub* m_sub; // +0x2B0
    bool f_DllBattle_000466AC();
};

// true when the sub-object is inactive, or not blocked and its value has reached its limit
//! DllBattle:0x000466AC f_DllBattle_000466AC
bool Unk_DllBattle_000466AC::f_DllBattle_000466AC() {
    Unk_DllBattle_000466AC_Sub* sub = m_sub;
    if (sub->m_active == 0) {
        return true;
    }
    if (sub->m_blocked == 0) {
        if (sub->m_value < sub->m_limit) {
            return false;
        }
        return true;
    }
    return false;
}
