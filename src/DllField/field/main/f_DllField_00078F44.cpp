// file: src/DllField/field/main/f_DllField_00078F44.cpp
#include "types.h"
//! DllField:0x00078F44 f_DllField_00078F44 set=fpreg
extern "C" {
void f_DllField_00004090(void* a0);
void f_DllField_00002A98(void* a0);
bool f_DllField_00004098(void* a0);
void* f_DllField_000040A0(void* a0);
void f_DllField_00000240(void* a0);
bool f_DllField_000040A8(void* a0);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void f_DllField_0009ED1C(void* a0);
void f_DllField_0009F620(void* a0);
void f_DllField_000040B0(void* a0, u32 a1);
void f_DllField_000040B8(void* a0);
void f_DllField_00088FF4(void* a0, f32 a1);
void f_DllField_000040C0(void* a0, u32 a1);
void f_DllField_000040C8(void* a0, u32 a1, f32 a2, f32 a3, f32 a4, f32 a5);
void f_DllField_000040D0(u32 a0);
bool f_DllField_000040D8(void* a0);
}
// The names of these structs are guesses.
struct Unk_SceneLight {
    f32 x, y, z, w;
    u32 unk_10[2];
};
struct Unk_SceneLights {
    u8 pad_0[0x128];
    Unk_SceneLight rows[2];
};
struct Unk_FieldView {
    u8 pad_0[8];
    Unk_SceneLights lights;
};
class Unk_FieldLayer {
public:
    virtual ~Unk_FieldLayer();
    virtual void vf08();
};
struct Unk_FieldScreens {
    u8 pad_0[0x18];
    Unk_FieldView* m_view;
    u8 pad_1C[8];
    u32 m_step;
    u8 pad_28[8];
    void* unk_30;
    Unk_FieldLayer* m_layer;
    u8 pad_38[0x24];
    void* unk_5C;
    u8 pad_60[0xA48];
    u8 unk_AA8;
    u8 pad_AA9[0x3B];
    void* unk_AE4;
    void* unk_AE8;
    u8 pad_AEC[0x7C];
    void* m_fade;
    u8 pad_B6C[0x10];
    void* unk_B7C;
    u8 pad_B80[0x40];
    void* unk_BC0;
    u8 pad_BC4[0x7DC];
    u8 unk_13A0[4];
};
static void Next(Unk_FieldScreens* self) { self->m_step++; }
static void Close(Unk_FieldScreens* self, u32 quick, u32 mode) {
    void* fade = self->unk_BC0;
    if (fade != 0) {
        f_DllField_00000240(f_DllField_000040A0(fade));
        self->unk_BC0 = 0;
    }
    void* cover = self->unk_B7C;
    if (cover != 0) {
        f_DllField_00000240(cover);
        self->unk_B7C = 0;
    }
    if (self->unk_5C != 0) {
        self->unk_5C = 0;
    }
    if (self->unk_AE4 != 0) {
        if (f_DllField_000040A8(self->unk_AE4)) {
            f_DllField_00000420(0, 0, 0);
        }
        self->unk_AE4 = 0;
        self->unk_AE8 = 0;
    }
    f_DllField_0009ED1C(self);
    f_DllField_0009F620(self);
    if (self->m_layer != 0) {
        f_DllField_000040B0(self->m_layer, 0xF1);
        self->m_layer->vf08();
        f_DllField_000040B8(self->m_layer);
        self->m_layer = 0;
        self->unk_30 = 0;
    }
    if (self->m_view != 0) {
        if (self->unk_AA8 != 0) {
            f_DllField_00088FF4(self->unk_13A0, 0.0f);
            if (quick != 0) {
                f_DllField_000040C0(self->m_view, mode);
            }
        }
        Unk_SceneLights* lights = &self->m_view->lights;
        for (u32 i = 0; i < 2; i++) {
            f_DllField_000040C8(self->m_view, i, lights->rows[i].x, lights->rows[i].y, lights->rows[i].z, lights->rows[i].w);
        }
    }
    f_DllField_000040D0(0);
}
extern "C" u32 f_DllField_00078F44(Unk_FieldScreens* self, u32 quick, u32 mode) {
    switch (self->m_step) {
    case 0:
        f_DllField_00004090(self->m_fade);
        f_DllField_00002A98(self->unk_BC0);
        self->m_step++;
    case 1:
        if (!f_DllField_00004098(self->m_fade)) {
            break;
        }
        Close(self, quick, mode);
        Next(self);
        break;
    case 2:
        if (quick != 0) {
            self->m_step = 3;
        } else if (self->m_view != 0 && f_DllField_000040D8(self->m_view)) {
            self->m_step++;
        }
        break;
    case 3:
        self->m_view = 0;
        return 1;
    }
    return 0;
}
