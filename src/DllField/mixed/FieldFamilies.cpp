#include "types.h"

// Short functions that the map code has two or three times. Every name is a guess: only the offsets and the calls
// are the game's.

struct Unk_WalkList;

struct Unk_Walker {
    u8 pad_0[0x8B4];
    Unk_WalkList* unk_8B4;
};

struct Unk_WalkWork {
    Unk_Walker* GetCharacter() { return m_character; }
    void* GetArea() { return m_area; }

    Unk_Walker* m_character;
    u32 unk_4;
    u32 unk_8;
    u32 m_area[8];
};

struct Unk_TwoFlags {
    u8 unk_0;
    u8 unk_1;
};

struct Unk_ShowMode {
    u8 pad_0[0x12A];
    u16 unk_12A;
    u8 unk_12C;
    u8 pad_12D[0xB];
    f32 unk_138;
    bool unk_13C;
    u8 unk_13D;
};

struct Unk_MenuParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 pad_2E[0xA];
};

class Unk_MenuPage {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8(u32 a1);
};

struct Unk_MenuOwner {
    u8 pad_0[0x1C];
    u32 unk_1C;
    Unk_MenuPage* unk_20;
    u8 pad_24[4];
    Unk_MenuParam* unk_28;
    u32 unk_2C;
    u8 pad_30[0x30];
    u32 unk_60;
    u32 unk_64;
};

struct Unk_ResultParam {
    u8 pad_0[6];
    s8 unk_6;
    u8 unk_7;
};

struct Unk_ResultWork {
    u32 unk_0;
    Unk_ResultParam* unk_4;
    u32 unk_8;
    u16 unk_C;
    u16 unk_E;
};

struct Unk_ResultScript {
    u8 pad_0[0x90];
    void* unk_90;
};

extern const u8 data_DllField_001416B1[];
extern const u8 data_DllField_00141F4D[];
extern const u8 data_DllField_00141690[];

extern "C" {
void* memset(void* a0, int a1, unsigned int a2);
u32 f_DllField_00000BF8(u32 a0);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u8 f_DllField_00002EA8(Unk_Walker* a0);
void f_DllField_00005AD0(Unk_WalkList* a0, Unk_Walker* a1);
void f_DllField_0006940C(Unk_ShowMode* a0, u32 a1, f32 a2);
void f_DllField_00069524(Unk_ShowMode* a0, u8 a1);
void f_DllField_000694E4(Unk_ShowMode* a0, f32 a1, f32 a2);
void f_DllField_000693CC(Unk_ShowMode* a0, f32 a1, f32 a2);
Unk_MenuPage* f_DllField_00003C78(u32 a0, Unk_MenuParam* a1);
void* f_DllField_00001048();
Unk_ResultScript* f_DllField_000013E0(void* a0);
void f_DllField_000028A0(void* a0, u16 a1, u16 a2);
void f_DllField_000002D8(void* a0);
}

// Draws a number below 100 and returns the entry of the chance table it falls into.
static inline s32 Pick(const u8* chances, s32 count) {
    u32 sum = 0;
    u32 roll = f_DllField_00000BF8(100);
    for (s32 i = 0; i < count; i++) {
        sum += chances[i];
        if (roll < sum) {
            return i;
        }
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

extern const u8 data_DllField_001416AC[];
extern const u8 data_DllField_00141F41[];
extern const u8 data_DllField_00141693[];

//! DllField:0x0009B134 f_DllField_0009B134 set=fpreg
extern "C" s32 f_DllField_0009B134() {
    return Pick(data_DllField_001416B1, 5);
}

//! DllField:0x0009B18C f_DllField_0009B18C set=fpreg
extern "C" s32 f_DllField_0009B18C() {
    return Pick(data_DllField_001416AC, 5);
}

//! DllField:0x0009AAD8 f_DllField_0009AAD8 set=fpreg
extern "C" s32 f_DllField_0009AAD8() {
    return Pick(data_DllField_00141F4D, 12);
}

//! DllField:0x0009B1E4 f_DllField_0009B1E4 set=fpreg
extern "C" s32 f_DllField_0009B1E4() {
    return Pick(data_DllField_00141F41, 12);
}

//! DllField:0x0009AA80 f_DllField_0009AA80 set=fpreg
extern "C" s32 f_DllField_0009AA80() {
    return Pick(data_DllField_00141690, 3);
}

//! DllField:0x0009B23C f_DllField_0009B23C set=fpreg
extern "C" s32 f_DllField_0009B23C() {
    return Pick(data_DllField_00141693, 3);
}

//! DllField:0x000E0DF8 f_DllField_000E0DF8 set=fpreg
extern "C" void f_DllField_000E0DF8(void* a0, Unk_WalkWork* work) {
    Unk_TwoFlags* area = static_cast<Unk_TwoFlags*>(work->GetArea());
    Unk_Walker* character = work->GetCharacter();
    area->unk_1 = 0;
    area->unk_0 = f_DllField_00002EA8(character);
    Unk_WalkList* list = character->unk_8B4;
    f_DllField_00005AD0(list, work->GetCharacter());
}

//! DllField:0x000E1BC8 f_DllField_000E1BC8 set=fpreg
extern "C" void f_DllField_000E1BC8(void* a0, Unk_WalkWork* work) {
    Unk_TwoFlags* area = static_cast<Unk_TwoFlags*>(work->GetArea());
    Unk_Walker* character = work->GetCharacter();
    area->unk_1 = 0;
    area->unk_0 = f_DllField_00002EA8(character);
    Unk_WalkList* list = character->unk_8B4;
    f_DllField_00005AD0(list, work->GetCharacter());
}

//! DllField:0x000E1FD8 f_DllField_000E1FD8 set=fpreg
extern "C" void f_DllField_000E1FD8(void* a0, Unk_WalkWork* work) {
    Unk_TwoFlags* area = static_cast<Unk_TwoFlags*>(work->GetArea());
    Unk_Walker* character = work->GetCharacter();
    area->unk_1 = 0;
    area->unk_0 = f_DllField_00002EA8(character);
    Unk_WalkList* list = character->unk_8B4;
    f_DllField_00005AD0(list, work->GetCharacter());
}

//! DllField:0x000D476C f_DllField_000D476C
extern "C" bool f_DllField_000D476C(Unk_ShowMode* mode) {
    if (!mode->unk_13C) {
        f_DllField_0006940C(mode, 0, -mode->unk_138);
    }
    f_DllField_00069524(mode, mode->unk_13D);
    f_DllField_000694E4(mode, 0.0f, 0.0f);
    mode->unk_12A = 0;
    mode->unk_12C = 0;
    return true;
}

//! DllField:0x000D4ED8 f_DllField_000D4ED8
extern "C" bool f_DllField_000D4ED8(Unk_ShowMode* mode) {
    if (!mode->unk_13C) {
        f_DllField_0006940C(mode, 0, -mode->unk_138);
    }
    f_DllField_00069524(mode, mode->unk_13D);
    f_DllField_000694E4(mode, 0.0f, 0.0f);
    mode->unk_12A = 0;
    mode->unk_12C = 0;
    return true;
}

//! DllField:0x000D4880 f_DllField_000D4880
extern "C" bool f_DllField_000D4880(Unk_ShowMode* mode) {
    f_DllField_000694E4(mode, 0.0f, 0.0f);
    f_DllField_000693CC(mode, 0.0f, 0.0f);
    mode->unk_12A = 0;
    mode->unk_12C = 0;
    return true;
}

//! DllField:0x000D4F38 f_DllField_000D4F38
extern "C" bool f_DllField_000D4F38(Unk_ShowMode* mode) {
    f_DllField_000694E4(mode, 0.0f, 0.0f);
    f_DllField_000693CC(mode, 0.0f, 0.0f);
    mode->unk_12A = 0;
    mode->unk_12C = 0;
    return true;
}

//! DllField:0x00096148 f_DllField_00096148
extern "C" void f_DllField_00096148(Unk_ResultWork* work) {
    Unk_ResultScript* script = f_DllField_000013E0(f_DllField_00001048());
    Unk_ResultParam* param = work->unk_4;
    void* event = script->unk_90;
    f_DllField_000028A0(event, work->unk_C, param->unk_6);
    f_DllField_000028A0(event, work->unk_E, param->unk_7);
    if (work->unk_4 != 0) {
        f_DllField_000002D8(work->unk_4);
        work->unk_4 = 0;
    }
}

//! DllField:0x00096768 f_DllField_00096768
extern "C" void f_DllField_00096768(Unk_ResultWork* work) {
    Unk_ResultScript* script = f_DllField_000013E0(f_DllField_00001048());
    Unk_ResultParam* param = work->unk_4;
    void* event = script->unk_90;
    f_DllField_000028A0(event, work->unk_C, param->unk_6);
    f_DllField_000028A0(event, work->unk_E, param->unk_7);
    if (work->unk_4 != 0) {
        f_DllField_000002D8(work->unk_4);
        work->unk_4 = 0;
    }
}

//! DllField:0x0006FFA8 f_DllField_0006FFA8
extern "C" void f_DllField_0006FFA8(Unk_MenuOwner* owner, u32 a1) {
    Unk_MenuParam* param = owner->unk_28;
    memset(param, 0, sizeof(Unk_MenuParam));
    param->unk_4 = owner->unk_2C;
    param->unk_8 = owner->unk_60;
    param->unk_C = owner->unk_64;
    param->unk_10 = 3;
    param->unk_28 = a1;
    param->unk_2C = 0;
    param->unk_2D = 0;
    owner->unk_20 = f_DllField_00003C78(owner->unk_1C, param);
    owner->unk_20->vf8(owner->unk_1C);
}

//! DllField:0x00070330 f_DllField_00070330
extern "C" void f_DllField_00070330(Unk_MenuOwner* owner, u32 a1) {
    Unk_MenuParam* param = owner->unk_28;
    memset(param, 0, sizeof(Unk_MenuParam));
    param->unk_4 = owner->unk_2C;
    param->unk_8 = owner->unk_60;
    param->unk_C = owner->unk_64;
    param->unk_10 = 3;
    param->unk_28 = a1;
    param->unk_2C = 0;
    param->unk_2D = 0;
    owner->unk_20 = f_DllField_00003C78(owner->unk_1C, param);
    owner->unk_20->vf8(owner->unk_1C);
}
