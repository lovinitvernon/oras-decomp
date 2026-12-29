#include "types.h"

// Steps that answer once a frame: a page's keys and wait, a walk along a way, and a pose at the edge of the ground.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_MTurn;
struct Unk_BagParam;
struct Unk_MGlobQ;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
void* f_DllField_00000278(u32 a0);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00000728(void* a0);
void* f_DllField_00000BD0(void* a0);
u32 f_DllField_00000BE8(void* a0);
u32 f_DllField_00000C30(void* a0);
u32 f_DllField_00000D90(void* a0);
void f_DllField_00000DC0(void* a0, void* a1);
u32 f_DllField_00000DE0(void* a0, u32 a1);
bool f_DllField_00000DF8(void* a0, u32 a1, u32 a2);
bool f_DllField_00001358(void* a0, const Unk_BagParam* a1);
void f_DllField_00001380(void* a0, u32 a1, u32 a2);
f32 f_DllField_000013F8(void* a0);
void f_DllField_00001988(void* a0, void* a1, u32 a2, u32 a3);
bool f_DllField_00001990(void* a0, void* a1);
void f_DllField_00001998(void* a0, u32 a1);
void f_DllField_000019A0(void* a0, u32 a1, u32 a2);
void f_DllField_000019A8(void* a0, u32 a1);
void f_DllField_00001A90(void* a0, void* a1);
void f_DllField_00001AA0(void* a0, u32 a1);
void f_DllField_00001F00(void* a0, u32 a1);
u32 f_DllField_00002238(void* a0);
u32 f_DllField_00002340(void* a0);
u32 f_DllField_00002348(void* a0);
void f_DllField_00002360(void* a0, u32 a1);
u32 f_DllField_00003928(void* a0);
u32 f_DllField_00003930(void* a0);
void f_DllField_00003938(void* a0, u32 a1);
void f_DllField_00003940(void* a0, u32 a1);
bool f_DllField_00003BD8(void* a0, u32 a1);
void f_DllField_00003F98(void* a0, u32 a1);
void f_DllField_00003FA0(void* a0, u32 a1);
void* f_DllField_00003FC8(void* a0, void* a1, void* a2, u32 a3, f32 a4, f32 a5, f32 a6, u32 a7);
bool f_DllField_00004E08(void* a0, void* a1, void* a2, u32 a3);
u32 f_DllField_00040F3C(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_0006A9EC(void* a0);
u8 f_DllField_0006B030(void* a0);
void f_DllField_0006B1C8(void* a0, u32 a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_0006C4E4(void* a0, u32 a1, u32 a2, u8 a3);
void f_DllField_0006C5AC(void* a0);
void f_DllField_0006C6AC(void* a0);
bool f_DllField_0006C9AC(void* a0);
void f_DllField_0006CF10(void* a0, u32 a1);
void f_DllField_0006D1EC(void* a0, void* a1, u32 a2, u32 a3);
void f_DllField_0006D650(void* a0, u32 a1);
void f_DllField_00070A80(void* a0, u32 a1, u32 a2);
void f_DllField_00088FF4(void* a0, f32 a1);
void f_DllField_0008A7D8(void* a0, u32* a1, u32* a2);
void f_DllField_0008F6EC(void* a0, void* a1, void* a2);
void f_DllField_00090314(void* a0, void* a1, void* a2);
void f_DllField_000B2540(void* a0);
bool f_DllField_000CBC20(void* a0);
}

extern const u32 data_DllField_000F3318[8][8];
extern const u32 data_DllField_000FAB48[];
extern const u32 data_DllField_000F3F88[];

extern "C" void* memset(void*, int, unsigned int);

struct Unk_MTurn {
    s32 unk_0[32];
    u8 unk_80[8];
};

struct Unk_MIn1 {
    u8* unk_0;
};

struct Unk_MIn2 {
    u8 pad_0[0x1C];
    Unk_MIn1* unk_1C;
};

struct Unk_MIn3 {
    u8 pad_0[0x60];
    Unk_MIn2* unk_60;
};

struct Unk_AtCEB70 {
    u8 pad_0[0x1C];
    Unk_MIn3* unk_1C;
    u8 pad_20[0x28];
    u8* unk_48;
    u8 pad_4C[0x24];
    void* unk_70;
    void* unk_74;
    u8 pad_78[4];
    void* unk_7C;
    u8 unk_80;
    u8 pad_81[0x1B];
    u8 unk_9C;
    u8 pad_9D[3];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
    u8 pad_BC[6];
    u8 unk_C2;
    u8 pad_C3[9];
    u8 unk_CC;
    u8 unk_CD;
    u8 pad_CE[2];
    u32 unk_D0;
    u8 pad_D4[0x44];
    u8 unk_118;
};

static bool SetM(Unk_AtCEB70* a0, u32 kind) {
    return f_DllField_00003BD8(a0->unk_1C->unk_60->unk_1C->unk_0 + 0x3418, kind);
}

struct Unk_MPlace {
    u32 unk_0[14];
};

struct Unk_MBody {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_MHas18 {
    u8 pad_0[0x18];
    Unk_MBody* unk_18;
};

struct Unk_MPerson {
    u8 pad_0[0x8B4];
    Unk_MHas18* unk_8B4;
};

struct Unk_MWay {
    u8 unk_0;
    u32 unk_4;
    s8 unk_8;
};

struct Unk_At66C70 {
    Unk_MPerson* unk_0;
    u8 pad_4[8];
    Unk_MWay unk_C;
};

class Unk_MHeap {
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
    virtual void* vf34();
};

struct Unk_BagParam {
    u8 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 unk_C;
    void* unk_10;
    u32 unk_14;
    void* unk_18;
    u32 unk_1C;
    void* unk_20;
    void* unk_24;

    Unk_BagParam() : unk_0(0x10), unk_4(0), unk_8(0), unk_C(0), unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0), unk_24(0) {}
};

struct Unk_MSpin {
    u8 unk_0;
    u8 pad_1[7];
    f32 unk_8;
};

struct Unk_MSet5D {
    u8 pad_0[0x5D];
    u8 unk_5D;
};

struct Unk_MHas48 {
    u8 pad_0[0x48];
    Unk_MSet5D* unk_48;
};

struct Unk_At29B64 {
    u8 pad_0[0x18];
    u32 unk_18;
    u8 pad_1C[0x14];
    u8 unk_30;
    u8 pad_31[3];
    void* unk_34;
    u8 unk_38;
    u8 pad_39[3];
    void** unk_3C;
    void* unk_40;
    Unk_MSpin* unk_44;
};

inline void* operator new(unsigned int size, void* heap) throw() { return f_DllField_000001F8(size, heap); }

struct Unk_MHas10C {
    u8 pad_0[0x10C];
    Unk_MBody* unk_10C;
};

struct Unk_AtA6D2C {
    u8 pad_0[8];
    void* unk_8;
    void* unk_C;
    u8 pad_10[0x24];
    Unk_MHas10C* unk_34;
    u8 pad_38[0xBE];
    u8 unk_F6;
};

static void FourM(Unk_AtCEB70* a0, u32 on) {
    a0->unk_A0 = 0x1F;
    for (u32 i = 0; i < 4; i++) {
        f_DllField_0006D1EC(a0, a0->unk_74, data_DllField_000FAB48[i], on);
    }
    a0->unk_9C = on;
}

struct Unk_MSixQ {
    u32 unk_0;
    u32 unk_4[6];
    u32 unk_1C[6];
    u32 unk_34[6];
    u32 unk_4C[6];
    u8 pad_64[0x1C];
    u8 unk_80;
};

struct Unk_MGlobQ {
    u32 unk_0;
    Unk_MSixQ* unk_4;
};

static void NextM(Unk_AtCEB70* a0, u32 next) {
    a0->unk_A0 = next;
}

static void ClearO(Unk_AtCEB70* a0) {
    a0->unk_B0 = 0;
    a0->unk_B4 = 0;
    a0->unk_B8 = 0;
}

static u32 DoneO(Unk_AtCEB70* a0) {
    NextM(a0, 0x1F);
    a0->unk_118 = 1;
    f_DllField_0006B1C8(a0, a0->unk_80);
    a0->unk_C2 = 0;
    a0->unk_D0 = 0;
    a0->unk_CD = f_DllField_0006B030(a0);
    return 0x32;
}

static void TapN(Unk_AtCEB70* a0, u32 id) {
    f_DllField_0006D1EC(a0, a0->unk_70, id, 1);
}

//! DllField:0x00029B64 f_DllField_00029B64 set=fpreg
extern "C" u32 f_DllField_00029B64(Unk_At29B64* a0, Unk_MHas48* a1) {
    switch (a0->unk_38) {
    case 0: {
        u32 kind = a0->unk_18;
        Unk_MHeap* heap = (Unk_MHeap*)f_DllField_00000278(9);
        f_DllField_00001988(a0->unk_34, heap, 0xE9, 0);
        Unk_BagParam param;
        param.unk_4 = 0xE9;
        param.unk_8 = data_DllField_000F3F88[kind];
        param.unk_C = 1;
        param.unk_10 = heap->vf34();
        param.unk_1C = 0x80;
        param.unk_18 = heap;
        param.unk_20 = a0->unk_3C;
        if (!f_DllField_00001358(a0->unk_34, &param)) {
            f_DllField_00000420(0, 0, 0);
        }
        f_DllField_00088FF4(a0->unk_44, 0.15f);
        a0->unk_38 = 1;
    }
    case 1:
        if (f_DllField_00001990(a0->unk_34, a0->unk_3C) && a0->unk_44->unk_0 == 0 && a0->unk_44->unk_8 <= 0.0f) {
            f_DllField_00001998(a0->unk_34, 0xE9);
            f_DllField_000019A0(*a0->unk_3C, 1, 1);
            f_DllField_00000568(1, 0, 2, 0);
            if (a0->unk_40 != 0) {
                f_DllField_000019A8(a0->unk_40, 0);
            }
            if (a1->unk_48 != 0 && a0->unk_30 == 0) {
                a1->unk_48->unk_5D = 0;
            }
            a0->unk_38 = 2;
            return 1;
        }
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}

//! DllField:0x00066C70 f_DllField_00066C70 set=fpreg
extern "C" void f_DllField_00066C70(Unk_At66C70* a0, u32 a1) {
    Unk_MWay* way = &a0->unk_C;
    Unk_MPerson* person = a0->unk_0;
    Unk_MBody* body = person->unk_8B4->unk_18;
    void* part = body->unk_7C;
    u32 kind = f_DllField_00002348(person);
    switch (kind) {
    case 0xFFF0:
        return;
    case 0xFFF1:
    case 0xFFF2:
        break;
    case 0xFFF3:
        return;
    default:
        way->unk_0 = kind;
        break;
    }
    u32 toX = f_DllField_00002238(person);
    u32 toY = f_DllField_00002340(person);
    Unk_MPlace place;
    f_DllField_0008F6EC(&place, part, body);
    f_DllField_00000DC0(person, &place);
    u32 x;
    u32 y;
    f_DllField_0008A7D8(&place, &x, &y);
    if (x == toX && y == toY) {
        f_DllField_00002360(person, 0xFFF0);
        return;
    }
    u32 next = f_DllField_00040F3C(a0, x, y, toX, toY, a1);
    if (next == 9) {
        f_DllField_00002360(person, 0xFFF3);
        f_DllField_00001380(person, 1, f_DllField_00000C30(person));
        return;
    }
    u32 one = f_DllField_00003928(person);
    u32 two = f_DllField_00003930(person);
    f_DllField_00003938(person, 0);
    f_DllField_00003940(person, 0);
    bool can = f_DllField_00000DF8(person, next, 0);
    f_DllField_00003938(person, one);
    f_DllField_00003940(person, two);
    if (can) {
        f_DllField_00001380(person, 1, next);
        f_DllField_00002360(person, 0xFFF2);
    } else {
        f_DllField_00001380(person, way->unk_0, next);
        f_DllField_00002360(person, 0xFFF1);
    }
}

//! DllField:0x000A6D2C f_DllField_000A6D2C
extern "C" u32 f_DllField_000A6D2C(Unk_AtA6D2C* a0) {
    Unk_MPlace here;
    f_DllField_0008F6EC(&here, a0->unk_34->unk_10C->unk_7C, a0->unk_34->unk_10C);
    Unk_MPlace from;
    f_DllField_00090314(&from, a0->unk_34->unk_10C->unk_7C, a0->unk_34->unk_10C);
    f_DllField_00000DC0(a0->unk_C, &here);
    f32 high = f_DllField_000013F8(a0->unk_C);
    f_DllField_00001A90(&here, &from);
    void* found = f_DllField_00003FC8(a0->unk_8, a0->unk_C, &from, 0, high, 3.4028235e38f, 259.2f, 2);
    if (found != 0) {
        if (!f_DllField_00004E08(a0->unk_8, a0->unk_C, found, 0)) {
            return 0;
        }
        u32 kind = f_DllField_00000DE0(a0->unk_8, f_DllField_00000D90(found));
        if (kind == 0x100F || kind == 0x1014) {
            f_DllField_00003F98(a0->unk_C, 0xF);
            f_DllField_00003FA0(a0->unk_C, 0);
            if (f_DllField_00000BE8(a0->unk_C) != 0x68 && f_DllField_00000BE8(a0->unk_C) != 0x75) {
                f_DllField_00001F00(a0->unk_C, 0x76);
            } else {
                f_DllField_00001F00(a0->unk_C, 0x68);
            }
        } else {
            f_DllField_00003F98(a0->unk_C, 0x11);
            if (f_DllField_00000BE8(a0->unk_C) != 0x86 && f_DllField_00000BE8(a0->unk_C) != 0x93) {
                f_DllField_00001F00(a0->unk_C, 0x94);
            } else {
                f_DllField_00001F00(a0->unk_C, 0x86);
            }
        }
        f_DllField_00001AA0(a0->unk_C, 0x200000);
        if (f_DllField_00000BD0(a0->unk_C) != 0) {
            f_DllField_00001AA0(a0->unk_C, 0x2000000);
        }
        f_DllField_00001AA0(a0->unk_C, 0x1000000);
        a0->unk_F6 = 0;
    } else {
        f_DllField_00000420(0, 0, 0);
    }
    return 1;
}

//! DllField:0x000CD820 f_DllField_000CD820 set=fpreg
extern "C" u32 f_DllField_000CD820(Unk_AtCEB70* a0) {
    f_DllField_0006CF10(a0->unk_48, 1);
    u32 kind = f_DllField_0006B910(a0->unk_48 + 0xE0);
    if (kind != 0) {
        f_DllField_0006D650(a0, a0->unk_80);
    }
    switch (kind) {
    case 1:
        f_DllField_00070A80(a0->unk_48 + 0xE0, 0, 0);
        return 5;
    case 2:
        f_DllField_00070A80(a0->unk_48 + 0xE0, 1, 0);
        return 5;
    case 3:
        a0->unk_B4 |= 8;
        break;
    case 4:
        f_DllField_0006C5AC(a0->unk_48 + 0xE0);
        return 0xC;
    case 17:
        f_DllField_0006A9EC(a0);
        return 1;
    case 7:
        f_DllField_0006C6AC(a0->unk_48 + 0xE0);
        return 0x21;
    case 6:
        a0->unk_B4 |= 0x20;
        break;
    case 11:
        a0->unk_B4 |= 0x100000;
        break;
    case 5:
        a0->unk_B4 |= 0x200000;
        break;
    case 12:
    case 13:
    case 14:
    case 15:
        f_DllField_0006C4E4(a0->unk_48 + 0xE0, 0, 0, kind);
        FourM(a0, 1);
        return 0xE;
    case 9:
        a0->unk_B4 |= 0x400000;
        break;
    case 8:
        a0->unk_B4 |= 0x800000;
        break;
    case 10:
        f_DllField_000B2540(a0->unk_48 + 0xE0);
        return 3;
    default:
        return 2;
    }
    return 0x38;
}

//! DllField:0x000CEB70 f_DllField_000CEB70
extern "C" u32 f_DllField_000CEB70(Unk_AtCEB70* a0) {
    switch (a0->unk_D0) {
    case 0:
        if (!f_DllField_000CBC20(a0)) {
            a0->unk_C2 = 0;
            a0->unk_D0++;
        }
        break;
    case 1:
        if (f_DllField_0006C9AC(a0)) {
            ClearO(a0);
            return a0->unk_CC;
        }
        if (a0->unk_C2 != 10) {
            a0->unk_C2++;
            break;
        }
        if (f_DllField_00000728(a0->unk_7C)) {
            break;
        }
        if ((a0->unk_80 != 3 || SetM(a0, 1)) && (a0->unk_80 != 1 || SetM(a0, 0)) && (a0->unk_80 != 2 || SetM(a0, 2))) {
            return DoneO(a0);
        }
        TapN(a0, 0xAA);
        NextM(a0, 2);
        a0->unk_C2 = 0;
        a0->unk_D0 = 2;
        break;
    case 2:
        if (f_DllField_0006C9AC(a0)) {
            ClearO(a0);
            return a0->unk_CC;
        }
        break;
    }
    return 0x30;
}
