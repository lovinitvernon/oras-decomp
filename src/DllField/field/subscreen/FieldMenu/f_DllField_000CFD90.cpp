// file: src/DllField/field/subscreen/FieldMenu/f_DllField_000CFD90.cpp
#include "types.h"

// Every name is a guess: only the offsets, the values and the calls are the game's.

//! DllField:0x000CFD90 f_DllField_000CFD90
struct Unk_CameraArea {
    u8 pad_0[0xE0];
    u8 unk_E0;
};
struct Unk_KeyMenu {
    u8 pad_0[0x48];
    Unk_CameraArea* unk_48;
    u8 pad_4C[0x64];
    u32 unk_B0;
    u32 unk_B4;
};
extern "C" {
void f_DllField_0006CF10(void*, u32);
u32 f_DllField_0006B910(void*);
void f_DllField_0006C088(void*);
void* f_DllField_000005F8();
void f_DllField_000055C8(void*, u32);
void f_DllField_000B2DA8(void*);
void f_DllField_0006A67C(void*);
void f_DllField_000B301C(void*);
void f_DllField_0006A50C(void*);
void f_DllField_000B2E80(void*);
void f_DllField_0006A9EC(void*);
void f_DllField_0006A908(void*);
void f_DllField_00070A80(void*, u32, u32);
void f_DllField_0006C890(void*, u32);
void f_DllField_0006C308(void*);
}
extern "C" u32 f_DllField_000CFD90(Unk_KeyMenu* menu) {
    f_DllField_0006CF10(menu->unk_48, 1);
    u32 key = f_DllField_0006B910(&menu->unk_48->unk_E0);
    if (key == 0) {
        return 0xE;
    }
    f_DllField_0006C088(menu);
    switch (key) {
    case 0x32:
        menu->unk_B4 |= 0x200000;
        break;
    case 0x31:
        menu->unk_B4 |= 0x20;
        break;
    case 0x34:
        menu->unk_B4 |= 0x400000;
        break;
    case 0x33:
        menu->unk_B4 |= 0x800000;
        break;
    case 0x38:
        f_DllField_000055C8(f_DllField_000005F8(), 7);
    case 0x3A:
        f_DllField_000B2DA8(&menu->unk_48->unk_E0);
        return 6;
    case 0x39:
        f_DllField_000055C8(f_DllField_000005F8(), 7);
    case 0x3B:
        f_DllField_0006A67C(&menu->unk_48->unk_E0);
        return 7;
    case 0x35:
        f_DllField_000B301C(&menu->unk_48->unk_E0);
        return 8;
    case 0x36:
        f_DllField_0006A50C(&menu->unk_48->unk_E0);
        return 0xA;
    case 0x37:
        f_DllField_000B2E80(&menu->unk_48->unk_E0);
        return 9;
    case 0x3C:
        f_DllField_0006A9EC(menu);
        menu->unk_B0 |= 0x40000;
        f_DllField_0006A908(&menu->unk_48->unk_E0);
        return 0x11;
    case 0x2D:
        f_DllField_00070A80(&menu->unk_48->unk_E0, 0, 0);
        return 5;
    case 0x2E:
        f_DllField_00070A80(&menu->unk_48->unk_E0, 0, 1);
        return 5;
    case 0x2F:
        f_DllField_00070A80(&menu->unk_48->unk_E0, 1, 0);
        return 5;
    case 0x2B:
    case 0x2C:
        f_DllField_0006C890(&menu->unk_48->unk_E0, key == 0x2C ? 1 : 0);
        return 2;
    case 0x2A:
    case 0x30:
    case 0x3D:
        f_DllField_0006A9EC(menu);
        f_DllField_0006C308(menu);
        menu->unk_B0 |= 0x40000;
        return 1;
    default:
        return 0xE;
    }
    return 0x38;
}
