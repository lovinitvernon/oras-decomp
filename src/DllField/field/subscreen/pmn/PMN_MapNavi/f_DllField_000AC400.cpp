// file: src/DllField/field/subscreen/pmn/PMN_MapNavi/f_DllField_000AC400.cpp
#include "types.h"
//! DllField:0x000AC400 f_DllField_000AC400
struct Unk_MapNaviC {
    u8 pad_0[0x14];
    void* unk_14;
};
struct Unk_MapNaviB {
    u8 pad_0[0x8];
    Unk_MapNaviC* unk_8;
};
struct Unk_MapNavi {
    u8 pad_0[0x10];
    Unk_MapNaviB* unk_10;
    u8 pad_14[0x14];
    void* unk_28;
};
extern "C" void* f_DllField_000004F0(void* a0);
extern "C" bool f_DllField_00004EE0(void* a0, void* a1);
static void* GetHeap(Unk_MapNavi* self) {
    return f_DllField_000004F0(self->unk_10->unk_8->unk_14);
}
static bool Load(void* part, void* heap) {
    return f_DllField_00004EE0(part, heap);
}
extern "C" bool f_DllField_000AC400(Unk_MapNavi* self) {
    if (self->unk_28 != 0) {
        void* heap = GetHeap(self);
        if (!Load(self->unk_28, heap)) {
            return false;
        }
    }
    return true;
}
