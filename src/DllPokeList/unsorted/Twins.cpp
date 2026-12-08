#include "types.h"
#include "DllBattle/ByteFill.h"

// Byte-identical and relocation-identical twins of matched functions.
// Class, field and function names are guesses.

struct Unk_00077C40_000107F8 {
    u32 m_a;
    u16 m_b;
    void f_DllPokeList_000107F8();
};

// Twin of DllBattle:0x00077C40 (16 bytes); class/field names are guesses.
//! DllPokeList:0x000107F8 f_DllPokeList_000107F8
void Unk_00077C40_000107F8::f_DllPokeList_000107F8() {
    m_a = 0;
    m_b = 0;
}

struct Unk_000A170C_00010808 {
    u32 m_a;
    u32 m_b;
    void f_DllPokeList_00010808();
};

// Twin of DllField:0x000A170C (16 bytes); class/field names are guesses.
//! DllPokeList:0x00010808 f_DllPokeList_00010808
void Unk_000A170C_00010808::f_DllPokeList_00010808() {
    m_a = 0;
    m_b = 0;
}

struct Unk_DllBattle_0005BA4C_0001082C {
    u32 m_words[2];
    void f_DllPokeList_0005BA4C(u32 value);
};

struct Unk_DllBattle_0007611C_0001082C {
    u32 m_word;
    u16 m_half;
    void f_DllPokeList_0001082C(u32 value);
};

struct Unk_DllBattle_000D3B34_0001082C {
    u32 m_word;
    u8 m_byte;
    void f_DllPokeList_000D3B34(u32 value);
};

// Twin of DllBattle:0x0007611C (24 bytes); class/field names are guesses.
//! DllPokeList:0x0001082C f_DllPokeList_0001082C
void Unk_DllBattle_0007611C_0001082C::f_DllPokeList_0001082C(u32 value) {
    u32 word = repeatByte(value);
    m_word = word;
    m_half = word;
}

struct Unk_DllBattle_0005BA4C_00010844 {
    u32 m_words[2];
    void f_DllPokeList_00010844(u32 value);
};

struct Unk_DllBattle_0007611C_00010844 {
    u32 m_word;
    u16 m_half;
    void f_DllPokeList_0007611C(u32 value);
};

struct Unk_DllBattle_000D3B34_00010844 {
    u32 m_word;
    u8 m_byte;
    void f_DllPokeList_000D3B34(u32 value);
};

// Twin of DllBattle:0x0005BA4C (24 bytes); class/field names are guesses.
//! DllPokeList:0x00010844 f_DllPokeList_00010844
void Unk_DllBattle_0005BA4C_00010844::f_DllPokeList_00010844(u32 value) {
    u32 word = repeatByte(value);
    m_words[0] = word;
    m_words[1] = word;
}
