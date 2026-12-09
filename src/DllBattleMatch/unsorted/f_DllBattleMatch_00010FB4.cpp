#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_Match10FB4 {
    u8 unk_0[0x38];
    u32 m_38;
    u8 unk_3c[0x30];
    u32 m_6c;
public:
    void f_DllBattleMatch_00010FB4(const u32* other);
};

// picks one of two ids by whether the word at +0x6c differs from *other, stores it at +0x38
//! DllBattleMatch:0x00010FB4 f_DllBattleMatch_00010FB4
void Unk_Match10FB4::f_DllBattleMatch_00010FB4(const u32* other) {
    m_38 = m_6c != *other ? 9 : 5;
}
