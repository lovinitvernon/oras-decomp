#include "types.h"

// More functions that choose by a `switch` with a jump table. Names are guesses, but ScrCmd_ ones are the game's.

struct Unk_BoxArgs {
    u8 pad_0[0x4];
    u32 unk_4;
    u32 unk_8;
};

struct Unk_BoxHeap {
    u8 pad_0[0x1a0];
    void* unk_1A0;
};

struct Unk_BoxField {
    u8 pad_0[0x1c];
    u8** unk_1C;
    u8 pad_20[0x28];
    Unk_BoxHeap* unk_48;
};

struct Unk_BoxOwner {
    u8 pad_0[0xc];
    Unk_BoxField* unk_C;
};

extern "C" {
void f_DllField_00000330(u32, u32, u32);
void f_DllField_00000420(u32, u32, u32);
Unk_BoxOwner* f_DllField_00001048();
u32 f_DllField_00001208(void*);
void f_DllField_00001210(void**, void*, u32, u32);
bool f_DllField_00001218(void**);
void f_DllField_00001250(void**);
void f_DllField_00002CA8(void**, void*);
void f_DllField_00002D10(void**);
void f_DllField_00003538(void**, u8);
void f_DllField_00003540(void**, u8);
void f_DllField_00003548(void**, u8);
void f_DllField_00003550(void**, u8);
}

//! DllField:0x0006130C ScrCmd_SecretBaseSetSaveDataParam
extern "C" u32 ScrCmd_SecretBaseSetSaveDataParam(void* object, const Unk_BoxArgs* args) {
    u8 kind = args->unk_4;
    u16 value = args->unk_8;
    Unk_BoxField* field = f_DllField_00001048()->unk_C;
    u8** save = field->unk_1C;
    if (field->unk_48->unk_1A0 == 0) {
        f_DllField_00000420(0, 0, 0);
    }
    void* data = *save + 0x20400;
    void* first;
    f_DllField_00001210(&first, data, f_DllField_00001208(data), 0);
    if (f_DllField_00001218(&first)) {
        f_DllField_00000330(0, 0, 0);
        f_DllField_00001250(&first);
        return 0;
    }
    void* second;
    f_DllField_00002CA8(&second, data);
    if (f_DllField_00001218(&second)) {
        f_DllField_00000330(0, 0, 0);
    } else {
        switch (kind) {
        case 0:
            f_DllField_00003538(&first, value);
        case 1:
            f_DllField_00003540(&first, value);
        case 2:
            f_DllField_00003548(&first, value);
        case 3:
            f_DllField_00003550(&first, value);
        case 4:
            f_DllField_00003550(&second, value);
        }
    }
    f_DllField_00002D10(&second);
    f_DllField_00001250(&first);
    return 0;
}

struct Unk_CameraScene {
    u8 pad_0[0xe0];
    u32 unk_E0;
};

struct Unk_CameraMenu {
    u8 pad_0[0x48];
    Unk_CameraScene* unk_48;
    u8 pad_4C[0x28];
    void* unk_74;
    u8 pad_78[0x24];
    bool unk_9C;
    u8 pad_9D[0x3];
    u32 unk_A0;
};

extern "C" {
extern const u32 data_DllField_000FAB48[];
u32 f_DllField_0006B910(void*);
void f_DllField_0006A9EC(Unk_CameraMenu*);
void f_DllField_0006C4E4(void*, u32, u32, u32);
void f_DllField_0006C890(void*, u32);
void f_DllField_0006CF10(Unk_CameraScene*, u32);
void f_DllField_0006D1EC(Unk_CameraMenu*, void*, u32, u32);
void f_DllField_0006A50C(void*);
void f_DllField_0006A67C(void*);
void f_DllField_000B2DA8(void*);
void f_DllField_000B2E80(void*);
void f_DllField_000B301C(void*);
}

static inline void SetShown(Unk_CameraMenu* menu, bool shown) {
    for (u32 i = 0; i < 4; ++i) {
        f_DllField_0006D1EC(menu, menu->unk_74, data_DllField_000FAB48[i], shown);
    }
    menu->unk_9C = shown;
}

//! DllField:0x000CD9E4 f_DllField_000CD9E4 set=fpreg
extern "C" u32 f_DllField_000CD9E4(Unk_CameraMenu* menu) {
    f_DllField_0006CF10(menu->unk_48, 1);
    u32 id = f_DllField_0006B910(&menu->unk_48->unk_E0);
    switch (id) {
    case 0x12:
        f_DllField_0006C890(&menu->unk_48->unk_E0, 0);
        return 2;
    case 0x15:
        f_DllField_000B301C(&menu->unk_48->unk_E0);
        return 8;
    case 0x13:
        f_DllField_000B2DA8(&menu->unk_48->unk_E0);
        return 6;
    case 0x16:
        f_DllField_000B2E80(&menu->unk_48->unk_E0);
        return 9;
    case 0x14:
        f_DllField_0006A67C(&menu->unk_48->unk_E0);
        return 7;
    case 0x17:
        f_DllField_0006A50C(&menu->unk_48->unk_E0);
        return 10;
    case 0x1F:
        f_DllField_0006A9EC(menu);
        return 1;
    case 0x18:
    case 0x19:
        f_DllField_0006C4E4(&menu->unk_48->unk_E0, 0, 0, id);
        menu->unk_A0 = 0x1F;
        SetShown(menu, true);
        return 0xE;
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x1E:
        f_DllField_0006C4E4(&menu->unk_48->unk_E0, 1, 0, id);
        return 0xE;
    }
    return 5;
}
