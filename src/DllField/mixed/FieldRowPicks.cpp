#include "types.h"

// Which marks a page shows, and which text belongs to the kind of place.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_LGame;
struct Unk_LTime;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_000011B8(void* a0, u32 a1, u32 a2);
void f_DllField_000011C0(void* a0, u32 a1, u32 a2);
void f_DllField_00001318(void* a0, u32 a1, f32 a2);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
u32 f_DllField_00003BE0(void* a0);
u32 f_DllField_000041C8(void* a0);
Unk_LTime* f_DllField_00004230(void* a0);
u32 f_DllField_00004268(void* a0);
void f_DllField_0006D594(void* a0, u32 a1, u32 a2, u32 a3);
}

struct Unk_LGame {
    u8 pad_0[0x40];
    void* unk_40;
};

struct Unk_AtD0544 {
    u8 pad_0[0x70];
    void* unk_70;
    u8 pad_74[0xC];
    u8 unk_80;
    u8 unk_81;
    u8 pad_82[0x5A];
    void* unk_DC;
};

static void ShowL(void* a0, u32 a1) {
    if (f_DllField_000016F0(a0, a1)) {
        f_DllField_00003990(a0, a1);
    }
    f_DllField_000011B8(a0, a1, 1);
    f_DllField_00001318(a0, a1, 0.0f);
    f_DllField_000011C0(a0, a1, 1);
}

struct Unk_LTime {
    u8 pad_0[0x20];
    void* unk_20;
};

struct Unk_LHas28 {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_LHas1C {
    u8 pad_0[0x1C];
    Unk_LHas28* unk_1C;
};

struct Unk_At98234 {
    void* unk_0;
    u8 pad_4[0x28];
    Unk_LHas1C* unk_2C;
};

//! DllField:0x00098234 f_DllField_00098234
extern "C" u32 f_DllField_00098234(Unk_At98234* a0, u32 a1) {
    Unk_LTime* time = f_DllField_00004230(a0->unk_0);
    if (a1 == 0) {
        switch (f_DllField_00004268(time->unk_20)) {
        case 0x1F:
        case 0x20:
        case 0x27:
            return 0xA00DE;
        case 0x24:
            return 0xA00DF;
        case 0x25:
            if (f_DllField_000041C8(a0->unk_2C->unk_1C->unk_28) == 0xB0) {
                return 0xA00DF;
            }
            return 0;
        case 0x2B:
            return 0xA00EB;
        case 0x2D:
            return 0xA00F5;
        case 0x3D:
        case 0x41:
            return 0xA00E2;
        case 0x42:
            return 0xA00E4;
        }
    } else if (a1 == 1) {
        switch (f_DllField_00004268(time->unk_20)) {
        case 0x1F:
        case 0x20:
        case 0x27:
            return 0xA0181;
        case 0x24:
            return 0xA00E1;
        case 0x25:
            if (f_DllField_000041C8(a0->unk_2C->unk_1C->unk_28) == 0xB0) {
                return 0xA00E1;
            }
            return 0xA0132;
        case 0x2B:
            return 0xA00F4;
        case 0x2D:
            return 0xA00F6;
        case 0x3D:
        case 0x41:
            return 0xA00E3;
        case 0x42:
            return 0xA00E8;
        }
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x000D0544 f_DllField_000D0544 set=fpreg
extern "C" void f_DllField_000D0544(Unk_AtD0544* a0) {
    if (a0->unk_80 == 3 || !(a0->unk_81 & 4) || a0->unk_80 >= 4) {
        return;
    }
    u32 one = 0;
    u32 two = 0;
    u32 on = 0;
    if (a0->unk_80 != 2 && a0->unk_DC != 0) {
        on = f_DllField_00003BE0(a0->unk_DC);
    }
    if ((a0->unk_81 & 4) && on == 0) {
        if (a0->unk_80 == 1) {
            one = 1;
        } else if (a0->unk_80 == 2) {
            two = 1;
        }
    }
    f_DllField_0006D594(a0, 2, 0x8B, one);
    f_DllField_0006D594(a0, 2, 0x86, one);
    f_DllField_0006D594(a0, 2, 0x8A, two);
    f_DllField_0006D594(a0, 2, 0x82, two);
    switch (a0->unk_80) {
    case 1:
        ShowL(a0->unk_70, 8);
        break;
    case 2:
        ShowL(a0->unk_70, 9);
        break;
    }
}
