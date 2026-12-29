#include "DllBattle/ByteFill.h"

//! DllBattle:0x0005BA4C f_DllBattle_0005BA4C
void Unk_DllBattle_0005BA4C::f_DllBattle_0005BA4C(u32 value) {
    u32 word = repeatByte(value);
    m_words[0] = word;
    m_words[1] = word;
}

//! DllBattle:0x0007611C f_DllBattle_0007611C
void Unk_DllBattle_0007611C::f_DllBattle_0007611C(u32 value) {
    u32 word = repeatByte(value);
    m_word = word;
    m_half = word;
}

//! DllBattle:0x000D3B34 f_DllBattle_000D3B34
void Unk_DllBattle_000D3B34::f_DllBattle_000D3B34(u32 value) {
    u32 word = repeatByte(value);
    m_word = word;
    m_byte = word;
}
