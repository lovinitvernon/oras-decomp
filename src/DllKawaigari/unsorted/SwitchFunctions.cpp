#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

class Unk_41DAC_Anim {
public:
    virtual void vf0();
    virtual void Delete();
    u8 pad_4[0xC0];
    f32 unk_C4;
};

struct Unk_41DAC_Scene {
    u8 pad_0[0xc];
    void* unk_C;
};

struct Unk_41DAC {
    u8 pad_0[0x8];
    void* unk_8;
    u8 pad_C[0x2c];
    Unk_41DAC_Scene* unk_38;
    u8 pad_3C[0x10];
    u32 unk_4C;
    u8 pad_50[0x4c];
    Unk_41DAC_Anim* unk_9C;
    f32 unk_A0;
};

extern "C" {
void* f_DllKawaigari_00000630(void*, u32);
bool f_DllKawaigari_00000638(void*);
void f_DllKawaigari_00000650(void*, u16*, u16*);
bool f_DllKawaigari_00000C90(void*, u16, u16, u32);
void f_DllKawaigari_00000CC8(Unk_41DAC_Anim*);
bool f_DllKawaigari_00000CD0(Unk_41DAC_Anim*);
bool f_DllKawaigari_00000CD8(Unk_41DAC_Anim*);
void f_DllKawaigari_00000CE0(Unk_41DAC_Anim*, u32);
void f_DllKawaigari_0001DADC(Unk_41DAC*);
void f_DllKawaigari_00041BB8(Unk_41DAC*, f32);
}

static inline void Release(Unk_41DAC_Anim*& anim) {
    if (anim != 0) {
        anim->Delete();
        anim = 0;
    }
}

static inline bool IsInside(Unk_41DAC* object, u32 x, u32 y) {
    return f_DllKawaigari_00000C90(object->unk_38->unk_C, x, y, 0x89);
}

//! DllKawaigari:0x00041DAC f_DllKawaigari_00041DAC
extern "C" u32 f_DllKawaigari_00041DAC(Unk_41DAC* object) {
    f_DllKawaigari_00000CC8(object->unk_9C);
    f32 frame = object->unk_9C->unk_C4;
    if (!f_DllKawaigari_00000CD0(object->unk_9C)) {
        object->unk_A0 = frame;
        Release(object->unk_9C);
        f_DllKawaigari_0001DADC(object);
        object->unk_4C = 4;
        return 0;
    }
    if (!f_DllKawaigari_00000CD8(object->unk_9C)) {
        void* touch = f_DllKawaigari_00000630(object->unk_8, 0);
        if (f_DllKawaigari_00000638(touch)) {
            u16 x;
            u16 y;
            f_DllKawaigari_00000650(touch, &x, &y);
            if (IsInside(object, x, y)) {
                f_DllKawaigari_00000CE0(object->unk_9C, 1);
            }
        }
    }
    if (object->unk_A0 != frame) {
        f32 difference = frame - object->unk_A0;
        object->unk_A0 = frame;
        f_DllKawaigari_00041BB8(object, difference * -45.0f);
    }
    return 0;
}
