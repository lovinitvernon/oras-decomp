#include "types.h"

// A body that shakes to and fro for a few frames, and two lists filled at the start (names are guesses).
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_MotionP;
struct Unk_PlaceQ;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, u32 a1);
void* f_DllField_00000278(u32 a0);
void* f_DllField_00000290(void* a0, u32 a1, void* a2);
void* f_DllField_000004B0(u32 a0, void* a1);
void f_DllField_000693CC(void* a0, f32 a1, f32 a2);
void f_DllField_000694E4(void* a0, f32 a1, f32 a2);
void f_DllField_000699C4(void* a0, u32 a1);
}

extern const u32 data_DllField_000F6E04[];
extern const u8 data_DllField_000F49F0[];

struct Unk_MotionP {
    u8 pad_0[0x1D8];
    bool unk_1D8;
    u8 pad_1D9[0x57];
    Vec3 unk_230;
    u8 pad_23C[0x8];
    f32 unk_244;
};

extern "C" const u32 data_DllField_000F6E04[];
extern "C" const u8 data_DllField_000F49F0[];

struct Unk_PlaceQ {
    u32 unk_0;
    u32 unk_4;
    f32 unk_8;
    f32 unk_C;
};

struct Unk_AtD3F0C {
    u8 pad_0[0x12A];
    u16 unk_12A;
    u8 unk_12C;
    u8 pad_12D[0x7];
    f32 unk_134;
};

struct Unk_At2C7E0 {
    u8 pad_0[0x80];
    s32 unk_80;
    u8 pad_84[0x14];
    u32 unk_98;
    void** unk_9C;
};

struct Unk_AtD4D34 {
    u8 pad_0[0x12A];
    u16 unk_12A;
    u8 unk_12C;
    u8 pad_12D[0x7];
    f32 unk_134;
};

struct Unk_At2FBBC {
    u8 pad_0[0x80];
    s32 unk_80;
    u8 pad_84[0x10];
    u32 unk_94;
    void** unk_98;
};

//! DllField:0x0002C7E0 f_DllField_0002C7E0 set=fpreg
extern "C" void f_DllField_0002C7E0(Unk_At2C7E0* a0, u32 a1) {
    if (a0->unk_80 != -1) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    void* heap = f_DllField_00000278(8);
    a0->unk_98 = a1;
    a0->unk_9C = reinterpret_cast<void**>(f_DllField_000004B0(a1 * 4, heap));
    for (u32 i = 0; i < a0->unk_98; i++) {
        void* list = f_DllField_000001F8(0x10, reinterpret_cast<u32>(heap));
        a0->unk_9C[i] = list != 0 ? f_DllField_00000290(list, 0x100, heap) : 0;
    }
}

//! DllField:0x0002FBBC f_DllField_0002FBBC set=fpreg
extern "C" void f_DllField_0002FBBC(Unk_At2FBBC* a0, u32 a1) {
    if (a0->unk_80 != -1) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    void* heap = f_DllField_00000278(8);
    a0->unk_94 = a1;
    a0->unk_98 = reinterpret_cast<void**>(f_DllField_000004B0(a1 * 4, heap));
    for (u32 i = 0; i < a0->unk_94; i++) {
        void* list = f_DllField_000001F8(0x10, reinterpret_cast<u32>(heap));
        a0->unk_98[i] = list != 0 ? f_DllField_00000290(list, 0x100, heap) : 0;
    }
}

//! DllField:0x000D3F0C f_DllField_000D3F0C
extern "C" u32 f_DllField_000D3F0C(Unk_AtD3F0C* a0) {
    if (a0->unk_12A == 0) {
        f_DllField_000699C4(a0, 0);
        a0->unk_134 = 2.0f;
        a0->unk_12C = 1;
    }
    if (!(a0->unk_12A & 1)) {
        a0->unk_134 = -a0->unk_134;
        f_DllField_000694E4(a0, a0->unk_134, 0.0f);
        f_DllField_000693CC(a0, a0->unk_134, 0.0f);
    }
    if (a0->unk_12A != 6) {
        a0->unk_12A++;
        return 1;
    }
    f_DllField_000694E4(a0, 0.0f, 0.0f);
    f_DllField_000693CC(a0, 0.0f, 0.0f);
    a0->unk_12A = 0;
    a0->unk_12C = 0;
    return 0;
}

//! DllField:0x000D4D34 f_DllField_000D4D34
extern "C" u32 f_DllField_000D4D34(Unk_AtD4D34* a0) {
    if (a0->unk_12A == 0) {
        f_DllField_000699C4(a0, 0);
        a0->unk_134 = 2.0f;
        a0->unk_12C = 1;
    }
    if (!(a0->unk_12A & 1)) {
        a0->unk_134 = -a0->unk_134;
        f_DllField_000694E4(a0, a0->unk_134, 0.0f);
        f_DllField_000693CC(a0, a0->unk_134, 0.0f);
    }
    if (a0->unk_12A != 0xA) {
        a0->unk_12A++;
        return 1;
    }
    f_DllField_000694E4(a0, 0.0f, 0.0f);
    f_DllField_000693CC(a0, 0.0f, 0.0f);
    a0->unk_12A = 0;
    a0->unk_12C = 0;
    return 0;
}
