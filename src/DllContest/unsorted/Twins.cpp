#include "types.h"
#include "Vec3.h"

// Byte-identical and relocation-identical twins of matched functions.
// Class, field and function names are guesses.

struct Unk_DllBattle_00012EAC_00000750 {
    u32 unk_0;
    Vec3 m_pos;
    u8 unk_10[0x10];
    f32 m_value;
    u8 unk_24[0x1C];
    Vec3 m_scale;
    bool m_dirty;
    bool m_flag4D;
    bool m_flag4E;
    void f_DllContest_00000750(f32 value);
    void f_DllContest_00012EBC(bool flag);
    void f_DllContest_00012ED4(const Vec3& pos);
    void f_DllContest_00012EEC(f32 x, f32 y, f32 z);
    void f_DllContest_000132E4(f32 degrees);
    void f_DllContest_000134C0();
};

// Twin of DllBattle:0x00012EAC (16 bytes); class/field names are guesses.
//! DllContest:0x00000750 f_DllContest_00000750
void Unk_DllBattle_00012EAC_00000750::f_DllContest_00000750(f32 value) {
    m_value = value;
    m_dirty = true;
}

struct Unk_DllBattle_00012EAC_00000768 {
    u32 unk_0;
    Vec3 m_pos;
    u8 unk_10[0x10];
    f32 m_value;
    u8 unk_24[0x1C];
    Vec3 m_scale;
    bool m_dirty;
    bool m_flag4D;
    bool m_flag4E;
    void f_DllContest_00012EAC(f32 value);
    void f_DllContest_00012EBC(bool flag);
    void f_DllContest_00000768(const Vec3& pos);
    void f_DllContest_00012EEC(f32 x, f32 y, f32 z);
    void f_DllContest_000132E4(f32 degrees);
    void f_DllContest_000134C0();
};

// Twin of DllBattle:0x00012ED4 (24 bytes); class/field names are guesses.
//! DllContest:0x00000768 f_DllContest_00000768
void Unk_DllBattle_00012EAC_00000768::f_DllContest_00000768(const Vec3& pos) {
    m_pos = pos;
    m_dirty = true;
}

struct Unk_DllBattle_00012EAC_00000780 {
    u32 unk_0;
    Vec3 m_pos;
    u8 unk_10[0x10];
    f32 m_value;
    u8 unk_24[0x1C];
    Vec3 m_scale;
    bool m_dirty;
    bool m_flag4D;
    bool m_flag4E;
    void f_DllContest_00012EAC(f32 value);
    void f_DllContest_00012EBC(bool flag);
    void f_DllContest_00012ED4(const Vec3& pos);
    void f_DllContest_00000780(f32 x, f32 y, f32 z);
    void f_DllContest_000132E4(f32 degrees);
    void f_DllContest_000134C0();
};

// Twin of DllBattle:0x00012EEC (20 bytes); class/field names are guesses.
//! DllContest:0x00000780 f_DllContest_00000780
void Unk_DllBattle_00012EAC_00000780::f_DllContest_00000780(f32 x, f32 y, f32 z) {
    m_pos.x = x;
    m_pos.y = y;
    m_pos.z = z;
    m_dirty = true;
}

struct Unk_000131A0_00000794 {
    u8 unk_0[0x1C];
    Vec3 m_pos;
    bool f_DllContest_00000794(u32, Vec3* out);
};

// Twin of DllBattle:0x000131A0 (28 bytes); class/field names are guesses.
//! DllContest:0x00000794 f_DllContest_00000794
bool Unk_000131A0_00000794::f_DllContest_00000794(u32, Vec3* out) {
    *out = m_pos;
    return true;
}

struct Unk_DllBattle_00012EAC_000007D0 {
    u32 unk_0;
    Vec3 m_pos;
    u8 unk_10[0x10];
    f32 m_value;
    u8 unk_24[0x1C];
    Vec3 m_scale;
    bool m_dirty;
    bool m_flag4D;
    bool m_flag4E;
    void f_DllContest_00012EAC(f32 value);
    void f_DllContest_00012EBC(bool flag);
    void f_DllContest_00012ED4(const Vec3& pos);
    void f_DllContest_00012EEC(f32 x, f32 y, f32 z);
    void f_DllContest_000007D0(f32 degrees);
    void f_DllContest_000134C0();
};

// Twin of DllBattle:0x000132E4 (28 bytes); class/field names are guesses.
//! DllContest:0x000007D0 f_DllContest_000007D0
void Unk_DllBattle_00012EAC_000007D0::f_DllContest_000007D0(f32 degrees) {
    m_value = degrees * 0.017453292f;
    m_dirty = true;
}

struct Unk_00046478_A_000008F8 {
    u8 unk_0[0x27];
    u8 m_value;
};
struct Unk_00046478_000008F8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual Unk_00046478_A_000008F8* vf73();
    u8 f_DllContest_000008F8();
};

// Twin of DllBattle:0x00046478 (24 bytes); class/field names are guesses.
//! DllContest:0x000008F8 f_DllContest_000008F8
u8 Unk_00046478_000008F8::f_DllContest_000008F8() { return vf73()->m_value; }

struct Unk_000021F0_0000E3B4 {
    bool f_DllContest_0000E3B4(const void* p);
};

// Twin of DllBattle:0x000021F0 (16 bytes); class/field names are guesses.
//! DllContest:0x0000E3B4 f_DllContest_0000E3B4
bool Unk_000021F0_0000E3B4::f_DllContest_0000E3B4(const void* p) { return p == 0; }

struct Unk_000D3AEC_00012DD8 {
    u32 m_a;
    u8 m_b;
    void f_DllContest_00012DD8();
};

// Twin of DllBattle:0x000D3AEC (16 bytes); class/field names are guesses.
//! DllContest:0x00012DD8 f_DllContest_00012DD8
void Unk_000D3AEC_00012DD8::f_DllContest_00012DD8() {
    m_a = 0;
    m_b = 0;
}
