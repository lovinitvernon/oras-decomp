#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_Match15BD0 {
    u8 unk_0[0x38];
    u32 m_38;
    u8 unk_3c[0x3C];
    u32 m_78;
public:
    void f_DllBattleMatch_00015BD0(const u32* other);
};

// picks one of two ids by whether the word at +0x78 differs from *other, stores it at +0x38
//! DllBattleMatch:0x00015BD0 f_DllBattleMatch_00015BD0
void Unk_Match15BD0::f_DllBattleMatch_00015BD0(const u32* other) {
    m_38 = m_78 != *other ? 11 : 5;
}
