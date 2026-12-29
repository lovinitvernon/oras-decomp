#include "types.h"

// The keys of a page with a list, what its rows show, and the start of a walk with a partner.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_UFlags;
struct Unk_UHeldAll;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_00000228(void* a0);
bool f_DllField_00000308(void* a0, u32 a1, s32 a2);
bool f_DllField_00000310(void* a0, u32 a1, u32 a2);
u32 f_DllField_00000318(void* a0);
void f_DllField_00000320(u32 a0, u32 a1);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
bool f_DllField_000003E8(void* a0);
void f_DllField_000003F0(void* a0, u32 a1, u32 a2);
void f_DllField_000003F8(void* a0, u32 a1);
void f_DllField_00000400(void* a0, u32 a1);
u32 f_DllField_00000408(void* a0);
void* f_DllField_00000BD0(void* a0);
u32 f_DllField_00000C30(void* a0);
bool f_DllField_00001370(void* a0, void* a1, u32 a2, u32 a3);
void f_DllField_00001380(void* a0, u32 a1, u32 a2);
void f_DllField_00001AA0(void* a0, u32 a1);
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_00003F98(void* a0, u32 a1);
void f_DllField_00003FA0(void* a0, u32 a1);
bool f_DllField_00075FE0(void* a0, u32 a1);
void f_DllField_00087EE0(void* a0, s32 a1);
void f_DllField_00087F80(void* a0, s32 a1);
void f_DllField_00088CCC(void* a0, u32 a1, void* a2);
void f_DllField_00088CF8(void* a0);
Unk_UFlags* f_DllField_0008AED4(void* a0, u32 a1);
u32 f_DllField_00090648(void* a0, u32 a1, void* a2);
}

struct Unk_UFlags {
    u8 pad_0[0x140];
    u32 unk_140;
};

class Unk_UKill4 {
public:
    virtual void vf00();
    virtual void vf04();
};

class Unk_UBtn {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual u32 vf1C();
};

struct Unk_At6FFC {
    u8 pad_0[0x80];
    Unk_UKill4* unk_80;
    u8 pad_84[4];
    s32 unk_88;
    u8 pad_8C[0x10];
    Unk_UBtn* unk_9C;
    u8 pad_A0[4];
    void* unk_A4;
    u8 pad_A8[0x119];
    u8 unk_1C1;
    u8 pad_1C2[0x104A];
    u16 unk_120C;
};

struct Unk_AtA28B8 {
    u8 pad_0[8];
    u8* unk_8;
    void* unk_C;
    u8 pad_10[0x18];
    union {
        s32 unk_28w;
        s16 unk_28;
    };
    u32 unk_2C;
};

struct Unk_UHeldAll {
    u32 unk_0;
    u8 pad_4[0x18];
    void* unk_1C[12];
    void* unk_4C[4];
    Unk_UKill4* unk_5C[2];
    Unk_UKill4* unk_64[2];
    Unk_UKill4* unk_6C[6];
    Unk_UKill4* unk_84[6];
};

static void SetY(Unk_At6FFC* a0, u32 on) {
    f_DllField_000003F0(a0->unk_9C, 1, on);
    f_DllField_000003F8(a0->unk_9C, on);
}

//! DllField:0x00006FFC f_DllField_00006FFC set=fpreg
extern "C" bool f_DllField_00006FFC(Unk_At6FFC* a0, void* a1) {
    if (a0->unk_80 == 0) {
        return true;
    }
    if (a0->unk_88 != -1 && !f_DllField_00000308(f_DllField_00000228(a0), 0, a0->unk_88)) {
        return true;
    }
    if (f_DllField_00000310(a1, 0x20, 0)) {
        if (a0->unk_1C1 != 0) {
            f_DllField_00000320(f_DllField_00000318(a0), 0xA8);
        } else {
            a0->unk_80->vf04();
        }
        return false;
    }
    if (f_DllField_00000310(a1, 0x10, 0)) {
        if (a0->unk_1C1 == 1) {
            if (a0->unk_120C == 0) {
                f_DllField_00000320(f_DllField_00000318(a0), 0xA5);
            } else {
                f_DllField_00000320(f_DllField_00000318(a0), 0xA8);
            }
        }
        return false;
    }
    if (f_DllField_00000310(a1, 4, 0)) {
        if (a0->unk_1C1 == 1 && a0->unk_120C == 1) {
            f_DllField_00000328(0x60004, 0, -1, 0);
            a0->unk_120C = 0;
        }
        return false;
    }
    if (f_DllField_00000310(a1, 8, 0)) {
        if (a0->unk_1C1 == 1 && a0->unk_120C == 0) {
            f_DllField_00000328(0x60004, 0, -1, 0);
            a0->unk_120C = 1;
        }
        return false;
    }
    return true;
}

//! DllField:0x00007860 f_DllField_00007860
extern "C" void f_DllField_00007860(Unk_At6FFC* a0) {
    switch (a0->unk_1C1) {
    case 0:
        f_DllField_000003F8(a0, 0);
        f_DllField_00000400(a0->unk_A4, 1);
        SetY(a0, 1);
        break;
    case 1:
        f_DllField_000003F8(a0, 1);
        f_DllField_00000400(a0->unk_A4, 0);
        SetY(a0, 0);
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    if (f_DllField_000003E8(a0)) {
        SetY(a0, 0);
        f_DllField_00000400(a0->unk_A4, 0);
    }
    if (a0->unk_9C->vf1C() != 0) {
        f_DllField_000003F8(a0, 0);
        f_DllField_00000400(a0->unk_A4, 0);
    }
    if (f_DllField_00000408(a0->unk_A4) == 5) {
        f_DllField_000003F8(a0, 0);
        SetY(a0, 0);
    }
    if (f_DllField_00000408(a0->unk_A4) != 0) {
        SetY(a0, 0);
    }
}

//! DllField:0x000A28B8 f_DllField_000A28B8
extern "C" u32 f_DllField_000A28B8(Unk_AtA28B8* a0) {
    s32 at = a0->unk_28w;
    switch ((s16)at) {
    case 0:
        a0->unk_28 = (s16)at + 1;
    case 1:
        if (!f_DllField_00075FE0(f_DllField_00000BD0(a0->unk_C), 0) && !f_DllField_00001370(a0->unk_8, a0->unk_C, 1, 0)) {
            return 0;
        }
        f_DllField_00003F98(a0->unk_C, 7);
        f_DllField_00001F00(a0->unk_C, 0);
        f_DllField_00001380(a0->unk_C, 0x66, f_DllField_00000C30(a0->unk_C));
        f_DllField_0008AED4(f_DllField_00000BD0(a0->unk_C), 0)->unk_140 |= 0x400;
        f_DllField_00088CF8(f_DllField_00000BD0(a0->unk_C));
        f_DllField_00088CCC(f_DllField_00000BD0(a0->unk_C), 0, f_DllField_00000BD0(a0->unk_C));
        a0->unk_2C = f_DllField_00090648(*(void**)(a0->unk_8 + 0x36C0), 8, a0->unk_C);
        f_DllField_00001AA0(a0->unk_C, 0x200000);
        if (f_DllField_00000BD0(a0->unk_C) != 0) {
            f_DllField_00001AA0(a0->unk_C, 0x2000000);
        }
        f_DllField_00003FA0(a0->unk_C, 0);
        f_DllField_00001AA0(a0->unk_C, 0x1000000);
        f_DllField_00001AA0(a0->unk_C, 0x10000000);
        f_DllField_00087EE0(f_DllField_00000BD0(a0->unk_C), -1);
        f_DllField_00087F80(f_DllField_00000BD0(a0->unk_C), -1);
        break;
    }
    return 1;
}
