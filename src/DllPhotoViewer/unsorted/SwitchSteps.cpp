#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_Viewer {
    u8 pad_0[0x5c];
    void* unk_5C;
    u8 pad_60[0x20];
    void* unk_80;
};

extern "C" {
void f_DllPhotoViewer_000001A0(void*, u32);
void f_DllPhotoViewer_00000280(void*, u32, u32, u32);
void f_DllPhotoViewer_00000D1C(Unk_Viewer*, u32, u32, u32, u32);
extern const u32 data_DllPhotoViewer_00002004;
extern const u32 data_DllPhotoViewer_00002008[];
}

//! DllPhotoViewer:0x00000C48 f_DllPhotoViewer_00000C48 set=fpreg
extern "C" void f_DllPhotoViewer_00000C48(Unk_Viewer* object, u32 kind) {
    for (u32 i = 0; i < 2; ++i) {
        f_DllPhotoViewer_00000280(object->unk_5C, 0, data_DllPhotoViewer_00002008[i], 0);
    }
    u32 pane = data_DllPhotoViewer_00002004;
    f_DllPhotoViewer_00000280(object->unk_5C, 1, pane, 0);
    if (object->unk_80 != 0) {
        f_DllPhotoViewer_000001A0(object->unk_80, 0);
    }
    switch (kind) {
    case 0:
    case 2:
        break;
    case 1:
        f_DllPhotoViewer_00000D1C(object, 8, 0, 1, 0);
        if (object->unk_80 != 0) {
            f_DllPhotoViewer_000001A0(object->unk_80, 1);
        }
        break;
    case 3:
        f_DllPhotoViewer_00000280(object->unk_5C, 1, 0xC, 1);
        break;
    case 4:
    case 5:
        break;
    }
}
