#include "types.h"
#include "Vec3.h"

// Byte-identical and relocation-identical twins of matched functions.
// Class, field and function names are guesses.

extern const u32 data_DllField_000F6D78[];
extern const u32 data_DllField_000F6CEC[];
extern const u32 data_DllField_000F49B0[];
extern const u32 data_DllField_000F7068[];
extern const u32 data_DllField_000F708C[];
extern const u32 data_DllField_000F49A4[];
extern const u32 data_DllField_000F4A18[];
extern const u32 data_DllField_000F704C[];
extern const u32 data_DllField_000F499C[];
extern const u32 data_DllField_000F7058[];
extern const u32 data_DllField_000F7074[];
extern const u32 data_DllField_000F49A8[];
extern const u32 data_DllField_000F4984[];
extern const u32 data_DllField_000F7080[];
extern const u32 data_DllField_000F498C[];
extern const u32 data_DllField_000F4988[];
extern const u32 data_DllField_000F4994[];
extern const u32 data_DllField_000F4990[];
extern const u32 data_DllField_000F4998[];
extern const u32 data_DllField_000F49A0[];

struct Unk_DllField_0000D6E8_B_0000D7DC {
    void f_DllField_0000DE40();
};

struct Unk_DllField_0000D6E8_A_0000D7DC {
    u8 unk_0[0x4];
    Unk_DllField_0000D6E8_B_0000D7DC* m_b;
};

struct Unk_DllField_0000D6E8_0000D7DC {
    u8 unk_0[0x24];
    Unk_DllField_0000D6E8_A_0000D7DC* m_a;
    void f_DllField_0000D7DC();
};

// Twin of DllField:0x0000D6E8 (28 bytes); class/field names are guesses.
//! DllField:0x0000D7DC f_DllField_0000D7DC
void Unk_DllField_0000D6E8_0000D7DC::f_DllField_0000D7DC() { if (m_a && m_a->m_b) m_a->m_b->f_DllField_0000DE40(); }

struct Unk_000D3AD8_0002B8AC {
    u32 m_a;
    u32 m_b;
    u32 m_c;
    void f_DllField_0002B8AC();
};

// Twin of DllBattle:0x000D3AD8 (20 bytes); class/field names are guesses.
//! DllField:0x0002B8AC f_DllField_0002B8AC
void Unk_000D3AD8_0002B8AC::f_DllField_0002B8AC() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
}

struct Unk_000D3AEC_0002F9DC {
    u32 m_a;
    u8 m_b;
    void f_DllField_0002F9DC();
};

// Twin of DllBattle:0x000D3AEC (16 bytes); class/field names are guesses.
//! DllField:0x0002F9DC f_DllField_0002F9DC
void Unk_000D3AEC_0002F9DC::f_DllField_0002F9DC() {
    m_a = 0;
    m_b = 0;
}

// Twin of DllField:0x00038684 (16 bytes); class/field names are guesses.
//! DllField:0x00038694 f_DllField_00038694
u32 f_DllField_00038694(s32 i) { return data_DllField_000F6D78[i]; }

// Twin of DllField:0x00038684 (16 bytes); class/field names are guesses.
//! DllField:0x000386EC f_DllField_000386EC
u32 f_DllField_000386EC(s32 i) { return data_DllField_000F6CEC[i]; }

struct Unk_00016A9C_000881A4 {
    Unk_00016A9C_000881A4* f_DllField_000881A4();
    void f_DllField_0008A42C();
};

// Twin of DllField:0x00016A9C (20 bytes); class/field names are guesses.
//! DllField:0x000881A4 f_DllField_000881A4
Unk_00016A9C_000881A4* Unk_00016A9C_000881A4::f_DllField_000881A4() {
    f_DllField_0008A42C();
    return this;
}

struct Unk_DllField_0000D6E8_B_00092418 {
    void f_DllField_000003F8();
};

struct Unk_DllField_0000D6E8_A_00092418 {
    u8 unk_0[0x4];
    Unk_DllField_0000D6E8_B_00092418* m_b;
};

struct Unk_DllField_0000D6E8_00092418 {
    u8 unk_0[0x24];
    Unk_DllField_0000D6E8_A_00092418* m_a;
    void f_DllField_00092418();
};

// Twin of DllField:0x0000D6E8 (28 bytes); class/field names are guesses.
//! DllField:0x00092418 f_DllField_00092418
void Unk_DllField_0000D6E8_00092418::f_DllField_00092418() { if (m_a && m_a->m_b) m_a->m_b->f_DllField_000003F8(); }

struct Unk_000D3AC4_00092BCC {
    u32 m_a;
    u32 m_b;
    u16 m_c;
    void f_DllField_00092BCC();
};

// Twin of DllBattle:0x000D3AC4 (20 bytes); class/field names are guesses.
//! DllField:0x00092BCC f_DllField_00092BCC
void Unk_000D3AC4_00092BCC::f_DllField_00092BCC() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
}

struct Unk_00016A9C_000D8E5C {
    Unk_00016A9C_000D8E5C* f_DllField_000D8E5C();
    void f_DllField_00005A58();
};

// Twin of DllField:0x00016A9C (20 bytes); class/field names are guesses.
//! DllField:0x000D8E5C f_DllField_000D8E5C
Unk_00016A9C_000D8E5C* Unk_00016A9C_000D8E5C::f_DllField_000D8E5C() {
    f_DllField_00005A58();
    return this;
}

struct Unk_000E2374_000E2DAC {
    u32 f_DllField_000E2DAC(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E2DAC f_DllField_000E2DAC
u32 Unk_000E2374_000E2DAC::f_DllField_000E2DAC(s32 i) { return data_DllField_000F49B0[i]; }

struct Unk_000E2374_000E2DCC {
    u32 f_DllField_000E2DCC(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E2DCC f_DllField_000E2DCC
u32 Unk_000E2374_000E2DCC::f_DllField_000E2DCC(s32 i) { return data_DllField_000F7068[i]; }

struct Unk_000E2374_000E2EA0 {
    u32 f_DllField_000E2EA0(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E2EA0 f_DllField_000E2EA0
u32 Unk_000E2374_000E2EA0::f_DllField_000E2EA0(s32 i) { return data_DllField_000F708C[i]; }

struct Unk_000E2374_000E2F04 {
    u32 f_DllField_000E2F04(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E2F04 f_DllField_000E2F04
u32 Unk_000E2374_000E2F04::f_DllField_000E2F04(s32 i) { return data_DllField_000F49A4[i]; }

struct Unk_000E2374_000E2F24 {
    u32 f_DllField_000E2F24(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E2F24 f_DllField_000E2F24
u32 Unk_000E2374_000E2F24::f_DllField_000E2F24(s32 i) { return data_DllField_000F4A18[i]; }

struct Unk_000E2374_000E335C {
    u32 f_DllField_000E335C(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E335C f_DllField_000E335C
u32 Unk_000E2374_000E335C::f_DllField_000E335C(s32 i) { return data_DllField_000F704C[i]; }

struct Unk_000E2374_000E3438 {
    u32 f_DllField_000E3438(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E3438 f_DllField_000E3438
u32 Unk_000E2374_000E3438::f_DllField_000E3438(s32 i) { return data_DllField_000F499C[i]; }

struct Unk_000E2374_000E347C {
    u32 f_DllField_000E347C(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E347C f_DllField_000E347C
u32 Unk_000E2374_000E347C::f_DllField_000E347C(s32 i) { return data_DllField_000F7058[i]; }

struct Unk_000E2374_000E3758 {
    u32 f_DllField_000E3758(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E3758 f_DllField_000E3758
u32 Unk_000E2374_000E3758::f_DllField_000E3758(s32 i) { return data_DllField_000F7074[i]; }

struct Unk_000E2374_000E3858 {
    u32 f_DllField_000E3858(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E3858 f_DllField_000E3858
u32 Unk_000E2374_000E3858::f_DllField_000E3858(s32 i) { return data_DllField_000F49A8[i]; }

struct Unk_000E2374_000E3A30 {
    u32 f_DllField_000E3A30(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E3A30 f_DllField_000E3A30
u32 Unk_000E2374_000E3A30::f_DllField_000E3A30(s32 i) { return data_DllField_000F4984[i]; }

struct Unk_000E2374_000E402C {
    u32 f_DllField_000E402C(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E402C f_DllField_000E402C
u32 Unk_000E2374_000E402C::f_DllField_000E402C(s32 i) { return data_DllField_000F7080[i]; }

struct Unk_000E2374_000E40E4 {
    u32 f_DllField_000E40E4(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E40E4 f_DllField_000E40E4
u32 Unk_000E2374_000E40E4::f_DllField_000E40E4(s32 i) { return data_DllField_000F498C[i]; }

struct Unk_000E2374_000E42B8 {
    u32 f_DllField_000E42B8(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E42B8 f_DllField_000E42B8
u32 Unk_000E2374_000E42B8::f_DllField_000E42B8(s32 i) { return data_DllField_000F4988[i]; }

struct Unk_000E2374_000E48EC {
    u32 f_DllField_000E48EC(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E48EC f_DllField_000E48EC
u32 Unk_000E2374_000E48EC::f_DllField_000E48EC(s32 i) { return data_DllField_000F4994[i]; }

struct Unk_000E2374_000E4DD0 {
    u32 f_DllField_000E4DD0(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E4DD0 f_DllField_000E4DD0
u32 Unk_000E2374_000E4DD0::f_DllField_000E4DD0(s32 i) { return data_DllField_000F4990[i]; }

struct Unk_000E2374_000E4E14 {
    u32 f_DllField_000E4E14(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E4E14 f_DllField_000E4E14
u32 Unk_000E2374_000E4E14::f_DllField_000E4E14(s32 i) { return data_DllField_000F4998[i]; }

struct Unk_000E2374_000E4E58 {
    u32 f_DllField_000E4E58(s32 i);
};

// Twin of DllField:0x000E2374 (16 bytes); class/field names are guesses.
//! DllField:0x000E4E58 f_DllField_000E4E58
u32 Unk_000E2374_000E4E58::f_DllField_000E4E58(s32 i) { return data_DllField_000F49A0[i]; }

struct Unk_000D9C90_000E5EDC {
    u8 unk_0[0x20];
    Vec3 m_pos;
    void f_DllField_000E5EDC(Vec3* out);
};

// Twin of DllField:0x000D9C90 (20 bytes); class/field names are guesses.
//! DllField:0x000E5EDC f_DllField_000E5EDC
void Unk_000D9C90_000E5EDC::f_DllField_000E5EDC(Vec3* out) { *out = m_pos; }

struct Unk_000071A4_000E8D9C {
    bool f_DllField_000E8D9C(u32, const void* p);
};

// Twin of DllField:0x000071A4 (16 bytes); class/field names are guesses.
//! DllField:0x000E8D9C f_DllField_000E8D9C
bool Unk_000071A4_000E8D9C::f_DllField_000E8D9C(u32, const void* p) {
    if (p != 0) return false;
    return true;
}

struct Unk_000A170C_000EA6F0 {
    u32 m_a;
    u32 m_b;
    void f_DllField_000EA6F0();
};

// Twin of DllField:0x000A170C (16 bytes); class/field names are guesses.
//! DllField:0x000EA6F0 f_DllField_000EA6F0
void Unk_000A170C_000EA6F0::f_DllField_000EA6F0() {
    m_a = 0;
    m_b = 0;
}
