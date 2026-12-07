#ifndef DLLBATTLE_BYTEFILL_H
#define DLLBATTLE_BYTEFILL_H

#include "types.h"

// Names guessed: these aligned blocks are filled with a repeated byte.
inline u32 repeatByte(u32 value) {
    value &= 0xff;
    value |= value << 8;
    return value | (value << 16);
}

struct Unk_DllBattle_0005BA4C {
    u32 m_words[2];
    void f_DllBattle_0005BA4C(u32 value);
};

struct Unk_DllBattle_0007611C {
    u32 m_word;
    u16 m_half;
    void f_DllBattle_0007611C(u32 value);
};

struct Unk_DllBattle_000D3B34 {
    u32 m_word;
    u8 m_byte;
    void f_DllBattle_000D3B34(u32 value);
};

#endif
