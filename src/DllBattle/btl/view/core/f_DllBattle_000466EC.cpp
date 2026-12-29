#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

struct Unk_DllBattle_000466EC_Sub {
    u8 unk_0[0x4];
    s8 m_active;     // +0x4 (guess)
    u8 unk_5[0x1B0 - 0x5];
    f32 m_value;     // +0x1B0 (guess: a current amount)
    f32 m_limit;     // +0x1B4 (guess: the amount it must reach)

    // both read as 0 while inactive (guess)
    f32 GetValue() const { return m_active ? m_value : 0.0f; }
    f32 GetLimit() const { return m_active ? m_limit : 0.0f; }
};

class Unk_DllBattle_000466EC {
public:
    u8 unk_0[0x2B0];
    Unk_DllBattle_000466EC_Sub* m_sub; // +0x2B0
    bool f_DllBattle_000466EC();
};

// whether the limit is less than 30 above the value
//! DllBattle:0x000466EC f_DllBattle_000466EC
bool Unk_DllBattle_000466EC::f_DllBattle_000466EC() {
    Unk_DllBattle_000466EC_Sub* sub = m_sub;
    f32 limit = sub->GetLimit();
    f32 value = sub->GetValue();
    f32 sum = value + 30.0f;
    return limit < sum;
}
