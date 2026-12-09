#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_Match0965C {
    u8 unk_0[0x38];
    u32 m_38;
    u8 unk_3c[0x40];
    u32 m_7c;
public:
    void f_DllBattleMatch_0000965C(const u32* other);
};

// picks one of two ids by whether the word at +0x7c differs from *other, stores it at +0x38
//! DllBattleMatch:0x0000965C f_DllBattleMatch_0000965C
void Unk_Match0965C::f_DllBattleMatch_0000965C(const u32* other) {
    m_38 = m_7c != *other ? 16 : 14;
}
