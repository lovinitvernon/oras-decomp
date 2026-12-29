#include "types.h"

// Shows a page and keeps which answer was picked (names are guesses).
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_MotionP;
struct Unk_PlaceQ;

extern "C" {
void* f_DllField_000001F8(u32 a0, u32 a1);
void f_DllField_00000240(void* a0);
void* f_DllField_00000278(u32 a0);
void* f_DllField_00000600(void* a0);
void* f_DllField_000050C0(void* a0);
void f_DllField_00005368(void* a0, void* a1, u32 a2);
void f_DllField_00005370(void* a0, u32 a1);
void* f_DllField_00005378(void* a0, void* a1, u32 a2);
void f_DllField_00005380(void* a0, u32 a1);
void f_DllField_00005388(void* a0, u32 a1);
void f_DllField_00005390(void* a0);
void f_DllField_00005398(u32 a0);
u32 f_DllField_000053A0(void* a0);
void* f_DllField_000053A8(void* a0);
void f_DllField_000053B0(void* a0);
void f_DllField_000053B8(void* a0);
void f_DllField_000053C0(void* a0);
void f_DllField_000053C8(void* a0, u32 a1);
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

struct Unk_RefP {
    u8* unk_0;
};

struct Unk_InfoB8 {
    u8 pad_0[0x1C];
    Unk_RefP* unk_1C;
    u8 pad_20[0x4];
    void* unk_24;
};

struct Unk_Has14B {
    u8 pad_0[0x14];
    Unk_InfoB8* unk_14;
};

struct Unk_AtB8F60 {
    u8 pad_0[0x1C];
    Unk_Has14B* unk_1C;
    u8 pad_20[0x35];
    u8 unk_55;
};

struct Unk_AtB9D48 {
    u8 pad_0[0x1C];
    Unk_Has14B* unk_1C;
    u8 pad_20[0x37];
    u8 unk_57;
};

//! DllField:0x000B8F60 f_DllField_000B8F60 set=fpreg
extern "C" void f_DllField_000B8F60(Unk_AtB8F60* a0, u32 a1) {
    if (a1 != 3) {
        return;
    }
    void* heap = f_DllField_00000278(0xED);
    void* heapB = f_DllField_00000278(0xEE);
    Unk_InfoB8* info = a0->unk_1C->unk_14;
    void* view = f_DllField_00000600(info->unk_24);
    void* old = f_DllField_000050C0(view);
    if (view != 0) {
        f_DllField_00005368(old, heap, 0x10);
    } else {
        f_DllField_00005370(info->unk_24, 4);
    }
    void* page = f_DllField_000001F8(0x45C, reinterpret_cast<u32>(heapB));
    page = page != 0 ? f_DllField_00005378(page, heap, 4) : 0;
    f_DllField_00005380(page, 1);
    f_DllField_00005388(page, 1);
    f_DllField_00005390(page);
    f_DllField_00005398(1);
    u32 answer = f_DllField_000053A0(page);
    u8* place = info->unk_1C->unk_0 + 0x129A0;
    if (answer == 0x14) {
        f_DllField_000053B8(place);
        a0->unk_55 = 1;
    } else if (answer == 0x15) {
        f_DllField_000053C0(place);
        a0->unk_55 = 2;
    } else {
        a0->unk_55 = 3;
    }
    if (page != 0) {
        f_DllField_00000240(f_DllField_000053A8(page));
    }
    if (view != 0) {
        f_DllField_000053B0(old);
    } else {
        f_DllField_000053C8(info->unk_24, 4);
    }
}

//! DllField:0x000B9D48 f_DllField_000B9D48 set=fpreg
extern "C" void f_DllField_000B9D48(Unk_AtB9D48* a0, u32 a1) {
    if (a1 != 3) {
        return;
    }
    void* heap = f_DllField_00000278(0xED);
    void* heapB = f_DllField_00000278(0xEE);
    Unk_InfoB8* info = a0->unk_1C->unk_14;
    void* view = f_DllField_00000600(info->unk_24);
    void* old = f_DllField_000050C0(view);
    if (view != 0) {
        f_DllField_00005368(old, heap, 0x10);
    } else {
        f_DllField_00005370(info->unk_24, 4);
    }
    void* page = f_DllField_000001F8(0x45C, reinterpret_cast<u32>(heapB));
    page = page != 0 ? f_DllField_00005378(page, heap, 4) : 0;
    f_DllField_00005380(page, 1);
    f_DllField_00005388(page, 1);
    f_DllField_00005390(page);
    f_DllField_00005398(1);
    u32 answer = f_DllField_000053A0(page);
    u8* place = info->unk_1C->unk_0 + 0x129A0;
    if (answer == 0x14) {
        f_DllField_000053B8(place);
        a0->unk_57 = 1;
    } else if (answer == 0x15) {
        f_DllField_000053C0(place);
        a0->unk_57 = 2;
    } else {
        a0->unk_57 = 3;
    }
    if (page != 0) {
        f_DllField_00000240(f_DllField_000053A8(page));
    }
    if (view != 0) {
        f_DllField_000053B0(old);
    } else {
        f_DllField_000053C8(info->unk_24, 4);
    }
}
