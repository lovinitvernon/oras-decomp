#include "types.h"
#include "DllBattle/ByteFill.h"

// Byte-identical and relocation-identical twins of matched functions.
// Class, field and function names are guesses.

struct Unk_DllBattle_0005BA4C_0002A9B0 {
    u32 m_words[2];
    void f_DllSangoZukan_0002A9B0(u32 value);
};

struct Unk_DllBattle_0007611C_0002A9B0 {
    u32 m_word;
    u16 m_half;
    void f_DllSangoZukan_0007611C(u32 value);
};

struct Unk_DllBattle_000D3B34_0002A9B0 {
    u32 m_word;
    u8 m_byte;
    void f_DllSangoZukan_000D3B34(u32 value);
};

// Twin of DllBattle:0x0005BA4C (24 bytes); class/field names are guesses.
//! DllSangoZukan:0x0002A9B0 f_DllSangoZukan_0002A9B0
void Unk_DllBattle_0005BA4C_0002A9B0::f_DllSangoZukan_0002A9B0(u32 value) {
    u32 word = repeatByte(value);
    m_words[0] = word;
    m_words[1] = word;
}
