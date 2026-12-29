#include "types.h"

// The steps that open and close the notes of a page, and which parts of a board are shown for a kind.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_UPane;

extern "C" {
u32 f_DllField_000003D0(void* a0, u32 a1);
bool f_DllField_00001260(void* a0, u32 a1);
Unk_UPane* f_DllField_00001300(void* a0, u32 a1);
bool f_DllField_000016F0(void* a0, u32 a1);
u8* f_DllField_00003970(void* a0);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_00004248(void* a0, u32 a1, s32 a2, s32 a3, s32 a4);
void f_DllField_00068A04(void* a0);
void f_DllField_00068BD0(void* a0, u32 a1);
void f_DllField_00068C90(void* a0);
void f_DllField_00068E78(void* a0, u32 a1);
bool f_DllField_00069378(void* a0, void* a1, u32 a2);
void f_DllField_0007C7F4(void* a0, u32 a1, u32 a2);
void f_DllField_0007CA74(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_000D7870(void* a0);
void f_DllField_000D8664(void* a0);
}

struct Unk_UPane {
    u8 pad_0[0xB7];
    u8 unk_B7;
};

struct Unk_AtD7D88 {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[0xC];
    void* unk_28;
    u8 pad_2C[4];
    void* unk_30;
    u8 pad_34[0x20];
    u32 unk_54;
};

static void StopU(Unk_AtD7D88* a0, u32 id) {
    if (f_DllField_000016F0(a0->unk_28, id)) {
        f_DllField_00003990(a0->unk_28, id);
    }
}

static void SeenU(Unk_AtD7D88* a0, u32 id, bool on) {
    Unk_UPane* pane = f_DllField_00001300(a0->unk_28, id);
    pane->unk_B7 = (pane->unk_B7 & 0xFE) | on;
}

class Unk_UBoard {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48(u32 a1);
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC(u32 a1, f32 a2);
    virtual void vfD0();
    virtual void vfD4(u32 a1, f32 a2);
};

struct Unk_At7CB64 {
    void* unk_0;
    u8 pad_4[0x158];
    Unk_UBoard* unk_15C;
    Unk_UBoard* unk_160;
};

extern "C" const u8 data_DllField_000F38E4[][4];

class Unk_UVec3 ;

class Unk_UVec3 : public Vec3 {
public:
    Unk_UVec3() {}
    Unk_UVec3(f32 ax, f32 ay, f32 az) {
        x = ax;
        y = ay;
        z = az;
    }
    Unk_UVec3 operator*(f32 b) const { return Unk_UVec3(x * b, y * b, z * b); }
    Unk_UVec3 operator-(const Unk_UVec3& b) const { return Unk_UVec3(x - b.x, y - b.y, z - b.z); }
    Unk_UVec3 operator+(const Unk_UVec3& b) const { return Unk_UVec3(x + b.x, y + b.y, z + b.z); }
    Unk_UVec3& operator-=(const Unk_UVec3& b) {
        x -= b.x;
        y -= b.y;
        z -= b.z;
        return *this;
    }
    Unk_UVec3& operator*=(f32 b) {
        x *= b;
        y *= b;
        z *= b;
        return *this;
    }
    f32 Long() const { return __sqrtf(x * x + y * y + z * z); }
    void Unit() { *this *= 1.0f / Long(); }
};

//! DllField:0x0007CB64 f_DllField_0007CB64 set=fpreg
extern "C" void f_DllField_0007CB64(Unk_At7CB64* a0, u32 a1, u32 a2) {
    const u8* row = data_DllField_000F38E4[a1 - 1];
    if (a1 == 2 || a1 == 3 || a1 == 4 || a1 == 7) {
        f_DllField_0007C7F4(a0, a2, 0);
    }
    if (row[0] != 8) {
        f_DllField_0007CA74(a0, 0, row[0], 0);
        a0->unk_15C->vfD4(0, 1.0f);
        a0->unk_15C->vfCC(0, 0.0f);
        a0->unk_15C->vf48(1);
    } else {
        a0->unk_15C->vf48(0);
    }
    if (row[1] != 8) {
        f_DllField_0007CA74(a0, 0, row[1], 1);
        a0->unk_15C->vfD4(1, 1.0f);
        a0->unk_15C->vfCC(1, 0.0f);
    }
    if (row[2] != 8) {
        f_DllField_0007CA74(a0, 1, row[2], 0);
        a0->unk_160->vfD4(0, 1.0f);
        a0->unk_160->vfCC(0, 0.0f);
        a0->unk_160->vf48(1);
    } else {
        a0->unk_160->vf48(0);
    }
    if (row[3] != 8) {
        f_DllField_0007CA74(a0, 1, row[3], 1);
        a0->unk_160->vfD4(1, 1.0f);
        a0->unk_160->vfCC(1, 0.0f);
    }
    f_DllField_00004248(a0->unk_0, a1, -1, -1, -1);
}

//! DllField:0x000D7D88 f_DllField_000D7D88
extern "C" u32 f_DllField_000D7D88(Unk_AtD7D88* a0) {
    switch (a0->unk_54) {
    case 0:
        f_DllField_000D7870(a0);
        f_DllField_00068C90(a0);
        f_DllField_000D8664(a0);
        f_DllField_00068BD0(a0, 0);
        f_DllField_00068A04(a0);
        StopU(a0, 2);
        f_DllField_00068E78(a0, 2);
        StopU(a0, 0);
        f_DllField_00068E78(a0, 0);
        SeenU(a0, 0x11A, true);
        SeenU(a0, 0x107, true);
        a0->unk_54++;
    case 1: {
        u8* name = f_DllField_00003970(a0->unk_18);
        if (f_DllField_00069378(a0->unk_30, name + 0xC, f_DllField_000003D0(a0->unk_28, 0x167))) {
            a0->unk_54++;
        }
        break;
    }
    case 2:
        if (f_DllField_00001260(a0->unk_28, 2) && f_DllField_00001260(a0->unk_28, 0)) {
            StopU(a0, 2);
            StopU(a0, 0);
            a0->unk_54 = 0;
            return 3;
        }
        break;
    }
    return 0;
}
