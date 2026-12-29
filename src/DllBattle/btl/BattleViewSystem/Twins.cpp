#include "types.h"
#include "Vec3.h"

// Byte-identical and relocation-identical twins of matched functions.
// Class, field and function names are guesses.

extern const u8 data_DllBattle_000DB420[];

struct Unk_000024C8_A_00002EE4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_000024C8_00002EE4 {
    u8 unk_0[0x24];
    Unk_000024C8_A_00002EE4* m_a;
    void f_DllBattle_00002EE4();
};

// Twin of DllBattle:0x000024C8 (16 bytes); class/field names are guesses.
//! DllBattle:0x00002EE4 f_DllBattle_00002EE4
void Unk_000024C8_00002EE4::f_DllBattle_00002EE4() { m_a->vf5(); }

struct Unk_000021F0_00003A18 {
    bool f_DllBattle_00003A18(const void* p);
};

// Twin of DllBattle:0x000021F0 (16 bytes); class/field names are guesses.
//! DllBattle:0x00003A18 f_DllBattle_00003A18
bool Unk_000021F0_00003A18::f_DllBattle_00003A18(const void* p) { return p == 0; }

struct Unk_0000CC38_A;

struct Unk_0000CC38_000102DC {
    u8 unk_0[0xC8];
    Unk_0000CC38_A* m_a;
    bool f_DllBattle_000102DC(u32 value);
    bool f_DllBattle_0000F9F4(u32 value, Unk_0000CC38_A* a);
};

// Twin of DllBattle:0x0000CC38 (24 bytes); class/field names are guesses.
//! DllBattle:0x000102DC f_DllBattle_000102DC
bool Unk_0000CC38_000102DC::f_DllBattle_000102DC(u32 value) { return !m_a ? true : f_DllBattle_0000F9F4(value, m_a); }

struct Unk_0000CC38_A;

struct Unk_0000CC38_000111B0 {
    u8 unk_0[0xC8];
    Unk_0000CC38_A* m_a;
    bool f_DllBattle_000111B0(u32 value);
    bool f_DllBattle_00010C5C(u32 value, Unk_0000CC38_A* a);
};

// Twin of DllBattle:0x0000CC38 (24 bytes); class/field names are guesses.
//! DllBattle:0x000111B0 f_DllBattle_000111B0
bool Unk_0000CC38_000111B0::f_DllBattle_000111B0(u32 value) { return !m_a ? true : f_DllBattle_00010C5C(value, m_a); }

struct Unk_00061A04_0007C71C {
    u32 m_values[6];
    u8 m_count;
    u32 f_DllBattle_0007C71C(u32 i);
};

// Twin of DllBattle:0x00061A04 (20 bytes); class/field names are guesses.
//! DllBattle:0x0007C71C f_DllBattle_0007C71C
u32 Unk_00061A04_0007C71C::f_DllBattle_0007C71C(u32 i) { return i < m_count ? m_values[i] : 0; }

struct Unk_0007EB48_A_0007F580 {
    u8 unk_0[0x48];
    u32 m_flags;
};
struct Unk_0007EB48_0007F580 {
    u8 unk_0[0x20];
    Unk_0007EB48_A_0007F580* m_a;
    bool f_DllBattle_0007F580();
};

// Twin of DllBattle:0x0007EB48 (20 bytes); class/field names are guesses.
//! DllBattle:0x0007F580 f_DllBattle_0007F580
bool Unk_0007EB48_0007F580::f_DllBattle_0007F580() { return (m_a->m_flags & 7) != 0; }

// Twin of DllBattle:0x0007CD74 (16 bytes); class/field names are guesses.
//! DllBattle:0x000A73C8 f_DllBattle_000A73C8
u32 f_DllBattle_000A73C8(u32 value) { return ((value << 3) & 0x1F8) | 3; }

struct Unk_0004F7F8_000ADA30 {
    void f_DllBattle_000ADA30();
    void f_DllBattle_00076270(const u8* table, u32 count);
};

// Twin of DllBattle:0x0004F7F8 (16 bytes); class/field names are guesses.
//! DllBattle:0x000ADA30 f_DllBattle_000ADA30
void Unk_0004F7F8_000ADA30::f_DllBattle_000ADA30() { f_DllBattle_00076270(data_DllBattle_000DB420, 4); }

u32 f_DllBattle_000501C0(u32 a, u32 b, u32 c, u32 d, u32 e);

// Twin of DllBattle:0x000AFBCC (20 bytes); class/field names are guesses.
//! DllBattle:0x000B3788 f_DllBattle_000B3788
u32 f_DllBattle_000B3788(u32 a, u32 b, u32 c, u32 d) { return f_DllBattle_000501C0(a, b, c, d, 4); }

struct Unk_DllBattle_000D0DA4_000D0E94 {
    u8 unk_0[0xCB8];
    u32 m_value;
    u8 unk_CBC[0x4];
    u32 m_pair[2];
    u32 f_DllBattle_000D0E94(u32 i);
    u32 f_DllBattle_000D0DCC();
};

// Twin of DllBattle:0x000D0DA4 (16 bytes); class/field names are guesses.
//! DllBattle:0x000D0E94 f_DllBattle_000D0E94
u32 Unk_DllBattle_000D0DA4_000D0E94::f_DllBattle_000D0E94(u32 i) { return m_pair[i & 1]; }

struct Unk_DllBattle_000D2AC4_B_000D2B4C {
    u8 unk_0[0x9A];
    s8 m_value9A;
    u8 unk_9B[0x15];
    s8 m_valueB0;
};

struct Unk_DllBattle_000D2AC4_A_000D2B4C {
    u8 unk_0[0x10];
    Unk_DllBattle_000D2AC4_B_000D2B4C* m_b;
    void f_DllBattle_000D1048();
    u32 f_DllBattle_000D14D4();
};

struct Unk_DllBattle_000D2AC4_000D2B4C {
    u8 unk_0[0xC];
    Unk_DllBattle_000D2AC4_A_000D2B4C* m_a;
    void f_DllBattle_000D2B4C();
    s8 f_DllBattle_000D2B60();
    u16 f_DllBattle_000D2B70();
    s8 f_DllBattle_000D2BE8();
};

// Twin of DllBattle:0x000D2AC4 (20 bytes); class/field names are guesses.
//! DllBattle:0x000D2B4C f_DllBattle_000D2B4C
void Unk_DllBattle_000D2AC4_000D2B4C::f_DllBattle_000D2B4C() { if (m_a) m_a->f_DllBattle_000D1048(); }

struct Unk_DllBattle_000D2AC4_B_000D2BA4 {
    u8 unk_0[0x9A];
    s8 m_value9A;
    u8 unk_9B[0x15];
    s8 m_valueB0;
};

struct Unk_DllBattle_000D2AC4_A_000D2BA4 {
    u8 unk_0[0x10];
    Unk_DllBattle_000D2AC4_B_000D2BA4* m_b;
    void f_DllBattle_000D1870();
    u32 f_DllBattle_000D14D4();
};

struct Unk_DllBattle_000D2AC4_000D2BA4 {
    u8 unk_0[0xC];
    Unk_DllBattle_000D2AC4_A_000D2BA4* m_a;
    void f_DllBattle_000D2BA4();
    s8 f_DllBattle_000D2B60();
    u16 f_DllBattle_000D2B70();
    s8 f_DllBattle_000D2BE8();
};

// Twin of DllBattle:0x000D2AC4 (20 bytes); class/field names are guesses.
//! DllBattle:0x000D2BA4 f_DllBattle_000D2BA4
void Unk_DllBattle_000D2AC4_000D2BA4::f_DllBattle_000D2BA4() { if (m_a) m_a->f_DllBattle_000D1870(); }

struct Unk_DllBattle_000D2AC4_B_000D2BC8 {
    u8 unk_0[0x9A];
    s8 m_value9A;
    u8 unk_9B[0x15];
    s8 m_valueB0;
};

struct Unk_DllBattle_000D2AC4_A_000D2BC8 {
    u8 unk_0[0x10];
    Unk_DllBattle_000D2AC4_B_000D2BC8* m_b;
    void f_DllBattle_000D1484();
    u32 f_DllBattle_000D14D4();
};

struct Unk_DllBattle_000D2AC4_000D2BC8 {
    u8 unk_0[0xC];
    Unk_DllBattle_000D2AC4_A_000D2BC8* m_a;
    void f_DllBattle_000D2BC8();
    s8 f_DllBattle_000D2B60();
    u16 f_DllBattle_000D2B70();
    s8 f_DllBattle_000D2BE8();
};

// Twin of DllBattle:0x000D2AC4 (20 bytes); class/field names are guesses.
//! DllBattle:0x000D2BC8 f_DllBattle_000D2BC8
void Unk_DllBattle_000D2AC4_000D2BC8::f_DllBattle_000D2BC8() { if (m_a) m_a->f_DllBattle_000D1484(); }

struct Unk_DllBattle_000D2AC4_B_000D2CBC {
    u8 unk_0[0x9A];
    s8 m_value9A;
    u8 unk_9B[0x15];
    s8 m_valueB0;
};

struct Unk_DllBattle_000D2AC4_A_000D2CBC {
    u8 unk_0[0x10];
    Unk_DllBattle_000D2AC4_B_000D2CBC* m_b;
    void f_DllBattle_0005E094();
    u32 f_DllBattle_000D14D4();
};

struct Unk_DllBattle_000D2AC4_000D2CBC {
    u8 unk_0[0xC];
    Unk_DllBattle_000D2AC4_A_000D2CBC* m_a;
    void f_DllBattle_000D2CBC();
    s8 f_DllBattle_000D2B60();
    u16 f_DllBattle_000D2B70();
    s8 f_DllBattle_000D2BE8();
};

// Twin of DllBattle:0x000D2AC4 (20 bytes); class/field names are guesses.
//! DllBattle:0x000D2CBC f_DllBattle_000D2CBC
void Unk_DllBattle_000D2AC4_000D2CBC::f_DllBattle_000D2CBC() { if (m_a) m_a->f_DllBattle_0005E094(); }

struct Unk_DllBattle_000D2AC4_B_000D2EA4 {
    u8 unk_0[0x9A];
    s8 m_value9A;
    u8 unk_9B[0x15];
    s8 m_valueB0;
};

struct Unk_DllBattle_000D2AC4_A_000D2EA4 {
    u8 unk_0[0x10];
    Unk_DllBattle_000D2AC4_B_000D2EA4* m_b;
    void f_DllBattle_000D1E2C();
    u32 f_DllBattle_000D14D4();
};

struct Unk_DllBattle_000D2AC4_000D2EA4 {
    u8 unk_0[0xC];
    Unk_DllBattle_000D2AC4_A_000D2EA4* m_a;
    void f_DllBattle_000D2EA4();
    s8 f_DllBattle_000D2B60();
    u16 f_DllBattle_000D2B70();
    s8 f_DllBattle_000D2BE8();
};

// Twin of DllBattle:0x000D2AC4 (20 bytes); class/field names are guesses.
//! DllBattle:0x000D2EA4 f_DllBattle_000D2EA4
void Unk_DllBattle_000D2AC4_000D2EA4::f_DllBattle_000D2EA4() { if (m_a) m_a->f_DllBattle_000D1E2C(); }
