#include "types.h"

// A member that is moved to the end of a list, and what is shown when a scene of two sides opens.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_TState;
class Unk_TMon;

extern "C" {
void* f_DllField_000001F8(u32 a0, void* a1);
void f_DllField_000009B8(void* a0, Vec3* a1);
u16* f_DllField_00000A40(void* a0, u32 a1);
u32 f_DllField_00000B40(void* a0);
void f_DllField_00000D40(void* a0, u32 a1);
Unk_TMon* f_DllField_00000FF0(void* a0, void* a1);
u32 f_DllField_00001000(void* a0);
void f_DllField_00001020(void* a0, u32 a1, u32 a2, void* a3, u32 a4);
s32 f_DllField_00001088(void* a0, u32 a1);
void* f_DllField_000010A8(void* a0, void* a1);
void f_DllField_000010B0(void* a0);
void f_DllField_000010B8(void* a0, u32 a1);
void f_DllField_000010C0(void* a0, u32 a1);
void f_DllField_000010C8(u32 a0, u32 a1, u16 a2, u32 a3);
void f_DllField_000010D0(u32 a0, u32 a1, void* a2, void* a3, u32 a4, u32 a5);
void f_DllField_000010D8(void* a0, u32 a1, s32 a2, void* a3, u32 a4);
void f_DllField_000010E0(void* a0, void* a1);
void f_DllField_000017A0(void* a0, const Vec3* a1);
Unk_TState* f_DllField_00004230(void* a0);
void f_DllField_000048F0(void* a0);
void f_DllField_000048F8(void* a0);
void f_DllField_0007C8F0(void* a0, const Vec3* a1);
void f_DllField_0007CA74(void* a0, u32 a1, u32 a2, u32 a3);
}

struct Unk_TState {
    u8 pad_0[0x24];
    u8 unk_24;
    u8 pad_25[0x6F];
    u8 unk_94;
};

class Unk_TShow {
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
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4(u32 a1, f32 a2);
};

struct Unk_THasGame {
    u8* unk_0;
};

struct Unk_THas1C {
    u8 pad_0[0x1C];
    Unk_THasGame* unk_1C;
};

struct Unk_At98938 {
    void* unk_0;
    u8 pad_4[0x1C];
    void* unk_20;
    u8 pad_24[8];
    Unk_THas1C* unk_2C;
    u8 pad_30[0x1C];
    u32 unk_4C;
    u8 pad_50[0x10C];
    Unk_TShow* unk_15C;
    Unk_TShow* unk_160;
    Unk_TShow* unk_164;
};

class Unk_TMon {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

struct Unk_TWorld {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_At1E38C {
    u8 pad_0[4];
    void* unk_4;
    u8 pad_8[4];
    Unk_TWorld* unk_C;
    void* unk_10;
};

//! DllField:0x0001E38C f_DllField_0001E38C set=fpreg
extern "C" void f_DllField_0001E38C(Unk_At1E38C* a0, u32 a1, void* a2) {
    void* party = a0->unk_C->unk_14;
    void* mon = f_DllField_000010A8(party, a2);
    s32 left = f_DllField_00001088(a0->unk_10, a1);
    f_DllField_000010B0(mon);
    if (f_DllField_00000B40(mon) == 0x1EC) {
        f_DllField_000010B8(mon, 0);
    }
    if (f_DllField_00000B40(mon) == 0x2A4) {
        f_DllField_000010B8(mon, 0);
    }
    if (f_DllField_00000B40(mon) == 0x2D0) {
        f_DllField_000010C0(mon, 0);
    }
    u16 kind = f_DllField_00001000(mon);
    f_DllField_000010C8(0x20D, f_DllField_00000B40(mon), kind, 0);
    if (left > 0) {
        void* made = f_DllField_000001F8(0x10, a0->unk_4);
        Unk_TMon* other = made != 0 ? f_DllField_00000FF0(made, a0->unk_4) : 0;
        f_DllField_00001020(a0->unk_10, a1, 0, other, 0);
        f_DllField_000010D0(0x32, f_DllField_00000B40(other), mon, a0->unk_C, 0, 0);
        f_DllField_000010D0(0x32, f_DllField_00000B40(mon), other, a0->unk_C, 0, 0);
        f_DllField_000010D8(a0->unk_10, a1, 0, other, 1);
        if (other != 0) {
            other->vf08();
        }
    }
    f_DllField_000010D8(a0->unk_10, a1, left, f_DllField_000010A8(party, a2), 0);
    f_DllField_000010E0(party, a2);
    f_DllField_00000D40(a0->unk_C->unk_0 + 0x1C8D4, 0x1B);
}

//! DllField:0x00098938 f_DllField_00098938
extern "C" void f_DllField_00098938(Unk_At98938* a0) {
    Unk_TState* state = f_DllField_00004230(a0->unk_0);
    f_DllField_000048F0(a0->unk_0);
    u16* seen = f_DllField_00000A40(a0->unk_2C->unk_1C->unk_0 + 0x13140, 0x4049);
    if (*seen == 0) {
        *seen = 2;
    }
    if (state->unk_94 == 1) {
        a0->unk_15C->vf48(0);
        f_DllField_0007CA74(a0, 1, 3, 0);
        f_DllField_0007CA74(a0, 1, 7, 1);
        a0->unk_160->vfD4(0, 1.0f);
        Vec3 at;
        f_DllField_000009B8(a0->unk_15C, &at);
        f_DllField_0007CA74(a0, 2, 0, 1);
        f_DllField_000017A0(a0->unk_164, &at);
        a0->unk_164->vf48(1);
        a0->unk_164->vfD4(0, 1.0f);
        f_DllField_0007C8F0(a0->unk_20, &at);
    } else {
        f_DllField_0007CA74(a0, 0, 2, 0);
        f_DllField_0007CA74(a0, 0, 5, 1);
        a0->unk_15C->vfD4(0, 1.0f);
        a0->unk_15C->vfD4(1, 1.0f);
        if (state->unk_24 != 7 && state->unk_24 != 8 && state->unk_24 != 6) {
            f_DllField_0007CA74(a0, 1, 3, 0);
            f_DllField_0007CA74(a0, 1, 7, 1);
            a0->unk_160->vfD4(0, 1.0f);
        }
    }
    f_DllField_000048F8(a0->unk_0);
    a0->unk_4C = 0;
}
