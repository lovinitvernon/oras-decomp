#include "types.h"

// Shows a message at each multiple of ten of a count. All names are guesses.

struct Unk_12D0_Fonts {
    void* unk_0;
    void* unk_4;
};

struct Unk_12D0_Scene {
    u8 pad_0[0x44];
    Unk_12D0_Fonts fonts;
};

struct Unk_12D0 {
    u32 unk_0;
    u8 unk_4[8];
    void* unk_C;
    u32 unk_10;
    Unk_12D0_Scene* scene;
    u32 unk_18;
};

extern "C" {
extern const u32 data_DllNuts_0000CFFC[];
void f_DllNuts_000001E8(void*, void*, u32, u32, u32);
void f_DllNuts_00000210(void*, void*, u32);
void f_DllNuts_00000228(void*, void*, void*, void*, u32, u32, u32, u32, u32, u32, u32);
void f_DllNuts_00000230(void*, void*, u32);
bool f_DllNuts_00000238(void*, void*, u32);
void f_DllNuts_00000240(void*, void*, u32);
}

//! DllNuts:0x000012D0 f_DllNuts_000012D0
extern "C" void f_DllNuts_000012D0(Unk_12D0* object, u32 value, s32 index) {
    if (value != 0 && value % 10 == 0 && object->unk_18 != value) {
        const Unk_12D0_Scene* scene = object->scene;
        f_DllNuts_00000228(object->unk_4, object->unk_C, scene->fonts.unk_0, scene->fonts.unk_4, data_DllNuts_0000CFFC[index], 14, value, 4, 0, 1, 1);
        f_DllNuts_00000230(object->unk_4, object->unk_C, 7);
        f_DllNuts_00000230(object->unk_4, object->unk_C, data_DllNuts_0000CFFC[index]);
        f_DllNuts_000001E8(object->unk_4, object->unk_C, 1, 0, 1);
        object->unk_18 = value;
    }
    if (index != -1 && f_DllNuts_00000238(object->unk_4, object->unk_C, 1)) {
        f_DllNuts_00000240(object->unk_4, object->unk_C, 7);
        f_DllNuts_00000240(object->unk_4, object->unk_C, data_DllNuts_0000CFFC[index]);
        f_DllNuts_00000210(object->unk_4, object->unk_C, 1);
    }
}
