#include "types.h"

// Which row is drawn for a kind, how the two sides of a scene are freed, and the end of a page with all it holds.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_SState;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000240(void* a0);
void f_DllField_000002D8(void* a0);
void f_DllField_00000558(void* a0);
void f_DllField_00001360(void* a0, void* a1);
void f_DllField_00001368(void* a0, void* a1);
void f_DllField_00002140(void* a0, void* a1, void* a2, void* a3, void* a4, u32 a5);
void f_DllField_000021F8(void* a0, void* a1, void* a2, void* a3, void* a4, u32 a5);
void f_DllField_00002250(void* a0, void* a1, void* a2, void* a3, void* a4, u32 a5);
void f_DllField_00003A88(void* a0, u32 a1);
void* f_DllField_00003DC8();
Unk_SState* f_DllField_00004230(void* a0);
void f_DllField_00004248(void* a0, u32 a1, u32 a2, u32 a3, s32 a4);
void f_DllField_000053F8(void* a0, void* a1);
void* f_DllField_00005790(void* a0);
void f_DllField_00005800(void* a0, u32 a1);
void f_DllField_00005808(void* a0, u32 a1);
void f_DllField_00005810(void* a0);
void f_DllField_00005818(void* a0);
void f_DllField_00005BF0(void* a0, void* a1, void* a2, void* a3, void* a4);
void f_DllField_00005BF8(void* a0, void* a1, void* a2, void* a3, void* a4);
void f_DllField_00005C00(void* a0, void* a1, void* a2, void* a3, void* a4);
void f_DllField_00005C08(void* a0, void* a1, void* a2, void* a3, void* a4, u32 a5);
void f_DllField_0006BABC(void* a0, u32 a1, u32 a2);
void f_DllField_0007CA74(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_0007CB64(void* a0, u32 a1, u32 a2);
bool f_DllField_000B1584(void* a0);
bool f_DllField_000CBD64(void* a0, u32 a1);
}

struct Unk_SHasC {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_SState {
    u8 pad_0[0x24];
    u8 unk_24;
    u8 pad_25[0x6F];
    u8 unk_94;
};

class Unk_SMove {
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
    virtual void vf48();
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
    virtual void vfCC(u32 a1);
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8(u32 a1);
};

struct Unk_At98C3C {
    void* unk_0;
    u8 pad_4[0x158];
    Unk_SMove* unk_15C;
    Unk_SMove* unk_160;
};

static void FreeS(Unk_SMove* move, u32 way) {
    if (move != 0) {
        move->vfE8(way);
        move->vfCC(way);
    }
}

struct Unk_SWant {
    u32 unk_0;
    u32 unk_4;
    u8 pad_8[8];
    s8 unk_10;
    u8 pad_11[3];
    s8 unk_14;
    s8 unk_15;
};

struct Unk_SHas1E4 {
    u8 pad_0[0x1E4];
    Unk_SWant* unk_1E4;
    u8 pad_1E8[4];
    void* unk_1EC;
};

struct Unk_SHas1C {
    u8 pad_0[0x1C];
    Unk_SHas1E4* unk_1C;
};

class Unk_SGone {
public:
    virtual void vf00();
    virtual void vf04();
};

struct Unk_SOwner {
    u8 pad_0[0x60];
    Unk_SHas1C* unk_60;
    u8 pad_64[0x110];
    u32 unk_174;
};

struct Unk_AtD0C34 {
    u8 pad_0[0x1C];
    Unk_SOwner* unk_1C;
    u8 pad_20[0xC];
    u8 unk_2C[8];
    void* unk_34;
    void* unk_38;
    void* unk_3C;
    Unk_SGone* unk_40;
    Unk_SGone* unk_44;
    void* unk_48;
    u8 pad_4C[0xC];
    void* unk_58[2];
    void* unk_60[2];
    void* unk_68[4];
    void* unk_78;
    Unk_SGone* unk_7C;
    u8 unk_80;
    u8 pad_81[0x57];
    void* unk_D8;
    u8 pad_DC[0x30];
    Unk_SGone* unk_10C;
    Unk_SGone* unk_110;
};

static void DropS(Unk_SGone*& gone) {
    if (gone != 0) {
        gone->vf04();
        gone = 0;
    }
}

//! DllField:0x00098C3C f_DllField_00098C3C
extern "C" void f_DllField_00098C3C(Unk_At98C3C* a0) {
    Unk_SState* state = f_DllField_00004230(a0->unk_0);
    if (state->unk_94 != 1) {
        switch (state->unk_24) {
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            break;
        default:
            f_DllField_00000330(0, 0, 0);
            break;
        }
        f_DllField_0007CB64(a0, 5, 0);
        FreeS(a0->unk_15C, 0);
        FreeS(a0->unk_15C, 1);
        FreeS(a0->unk_160, 0);
        FreeS(a0->unk_160, 1);
        f_DllField_00004248(a0->unk_0, 5, 0, 0, -1);
    } else {
        f_DllField_0007CA74(a0, 1, 2, 0);
        f_DllField_0007CA74(a0, 1, 6, 1);
        FreeS(a0->unk_160, 0);
        FreeS(a0->unk_160, 1);
    }
}

//! DllField:0x000D0C34 f_DllField_000D0C34
extern "C" u32 f_DllField_000D0C34(Unk_AtD0C34* a0) {
    f_DllField_000053F8(f_DllField_00003DC8(), a0->unk_2C);
    if (a0->unk_D8 != 0) {
        f_DllField_00005800(a0->unk_D8, 0);
        f_DllField_00003A88(a0->unk_D8, 0);
        a0->unk_D8 = 0;
    }
    f_DllField_00005808(a0->unk_1C->unk_60->unk_1C->unk_1EC, 0);
    if (a0->unk_80 == 2 && a0->unk_48 != 0 && f_DllField_000B1584(a0->unk_48)) {
        return 0;
    }
    if (!f_DllField_000CBD64(a0, a0->unk_80)) {
        return 0;
    }
    if (a0->unk_78 != 0) {
        f_DllField_00000240(f_DllField_00005790(a0->unk_78));
        a0->unk_78 = 0;
    }
    DropS(a0->unk_7C);
    if (a0->unk_110 != 0) {
        f_DllField_00005810(a0->unk_110);
        f_DllField_00005818(a0->unk_110);
        if (a0->unk_110 != 0) {
            a0->unk_110->vf04();
        }
        a0->unk_110 = 0;
    }
    f_DllField_0006BABC(a0, a0->unk_80, 0);
    for (s32 i = 0; i < 4; i++) {
        f_DllField_00001368(a0->unk_34, a0->unk_68[i]);
    }
    for (s32 i = 0; i < 2; i++) {
        f_DllField_00001360(a0->unk_34, a0->unk_58[i]);
        if (a0->unk_60[i] != 0) {
            f_DllField_000002D8(a0->unk_60[i]);
            a0->unk_60[i] = 0;
        }
    }
    a0->unk_1C->unk_174 = 0;
    DropS(a0->unk_10C);
    DropS(a0->unk_44);
    DropS(a0->unk_40);
    f_DllField_00000558(a0->unk_3C);
    f_DllField_00000558(a0->unk_38);
    return 1;
}

//! DllField:0x000E7054 f_DllField_000E7054 set=fpreg
extern "C" void f_DllField_000E7054(Unk_SHasC* a0, u32 a1, u8* a2, void* a3, void* a4, void* a5) {
    switch (a1) {
    case 1: case 21: case 22: case 23: case 32:
        f_DllField_00005BF0(a0->unk_C, a2 + 8, a3, a4, a5);
        break;
    case 2: case 24: case 25: case 26:
        f_DllField_00002140(a0->unk_C, a2 + 8, a3, a4, a5, 1);
        break;
    case 3: case 27: case 31: case 34:
        f_DllField_00005BF8(a0->unk_C, a2 + 8, a3, a4, a5);
        break;
    case 4: case 28: case 35:
        f_DllField_00005C00(a0->unk_C, a2 + 8, a3, a4, a5);
        break;
    case 5: case 29: case 36:
        f_DllField_00000330(0, 0, 0);
        f_DllField_00005C08(a0->unk_C, a2 + 8, a3, a4, a5, 1);
        break;
    case 30:
        f_DllField_000021F8(a0->unk_C, a2 + 8, a3, a4, a5, 1);
        break;
    case 33:
        f_DllField_00002250(a0->unk_C, a2 + 8, a3, a4, a5, 1);
        break;
    }
}
