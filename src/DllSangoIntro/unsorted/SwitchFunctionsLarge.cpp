#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_425C_Pane {
    u8 pad_0[0xb4];
    u8 unk_B4;
};

struct Unk_425C {
    u8 pad_0[0x20];
    u32 unk_20;
    s32 unk_24;
    u8 pad_28[0x4c];
    void* unk_74;
};

extern "C" {
void f_DllSangoIntro_00000400(u32, u32, s32, u32);
Unk_425C_Pane* f_DllSangoIntro_00000438(void*, u32);
void f_DllSangoIntro_00000450(void*, u32, u32);
void f_DllSangoIntro_00000458(void*, u32, u32);
f32 f_DllSangoIntro_000004D0(void*, u32);
bool f_DllSangoIntro_00000530(void*, u32);
f32 f_DllSangoIntro_000006D0(void*, u32);
}

static inline void Restart(Unk_425C* object, u8 index) {
    f_DllSangoIntro_00000450(object->unk_74, index, 0);
    f_DllSangoIntro_00000458(object->unk_74, index, 1);
}

//! DllSangoIntro:0x0000425C f_DllSangoIntro_0000425C set=fpreg
extern "C" void f_DllSangoIntro_0000425C(Unk_425C* object) {
    switch (object->unk_20) {
    case 0:
        break;
    case 1:
        {
            u32 value = static_cast<u32>(f_DllSangoIntro_00000438(object->unk_74, 12)->unk_B4 + 8.5f);
            u8 alpha;
            if (value < 0xFF) {
                alpha = value;
            } else {
                alpha = 0xFF;
                ++object->unk_20;
                Restart(object, 0);
                Restart(object, 1);
            }
            f_DllSangoIntro_00000438(object->unk_74, 12)->unk_B4 = alpha;
            break;
        }
    case 2:
        if (f_DllSangoIntro_00000530(object->unk_74, 0) && f_DllSangoIntro_00000530(object->unk_74, 1)) {
            ++object->unk_20;
        }
        break;
    case 3:
        break;
    case 4:
        if (f_DllSangoIntro_00000530(object->unk_74, 2)) {
            Restart(object, 3);
            ++object->unk_20;
        }
        break;
    case 5:
        {
            f32 frame = f_DllSangoIntro_000006D0(object->unk_74, 3) + 1.001f;
            f32 end = f_DllSangoIntro_000004D0(object->unk_74, 3);
            if (frame >= end) {
                Restart(object, 4);
                Restart(object, 5);
                f_DllSangoIntro_00000400(0x1000C6, 0, -1, 0);
                object->unk_20 = 6;
                object->unk_24 = 0;
            }
            break;
        }
    case 6:
        ++object->unk_24;
        if (object->unk_24 >= 10) {
            f_DllSangoIntro_00000400(0x1000CD, 0, -1, 0);
            object->unk_20 = 0;
        }
        break;
    }
}
