#include "types.h"

// Byte-identical and relocation-identical twins of matched functions.
// Class, field and function names are guesses.

struct Unk_000C66F0_00008E30 {
    u8 m_a;
    u8 unk_1[0x3];
    u32 m_b;
    u32 m_c;
    void f_DllSparring_00008E30();
};

// Twin of DllField:0x000C66F0 (20 bytes); class/field names are guesses.
//! DllSparring:0x00008E30 f_DllSparring_00008E30
void Unk_000C66F0_00008E30::f_DllSparring_00008E30() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
}

struct Unk_000A170C_00011B14 {
    u32 m_a;
    u32 m_b;
    void f_DllSparring_00011B14();
};

// Twin of DllField:0x000A170C (16 bytes); class/field names are guesses.
//! DllSparring:0x00011B14 f_DllSparring_00011B14
void Unk_000A170C_00011B14::f_DllSparring_00011B14() {
    m_a = 0;
    m_b = 0;
}

struct Unk_0001EFBC_00014268 {
    u8 m_a;
    u8 unk_1[0x3];
    u32 m_b;
    void f_DllSparring_00014268();
};

// Twin of DllField:0x0001EFBC (16 bytes); class/field names are guesses.
//! DllSparring:0x00014268 f_DllSparring_00014268
void Unk_0001EFBC_00014268::f_DllSparring_00014268() {
    m_a = 0;
    m_b = 0;
}
