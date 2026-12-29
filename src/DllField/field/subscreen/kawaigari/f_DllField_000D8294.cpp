// file: src/DllField/field/subscreen/kawaigari/f_DllField_000D8294.cpp
// The same shape as DllField:0x000D8220 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllField:0x000D8294 f_DllField_000D8294
struct Unk_Mover { u8 pad_0[0x28]; void* model; u8 pad_2C[0x24]; u32 unk_50; u32 unk_54; u16 unk_58; };
extern "C" bool f_DllField_00001260(void*, u32);
extern "C" bool f_DllField_000016F0(void*, u32);
extern "C" void f_DllField_00003990(void*, u32);
extern "C" void f_DllField_00068E78(Unk_Mover*, u32);
static inline void Stop(void* const& model, u32 kind) {
    if (f_DllField_000016F0(model, kind)) {
        f_DllField_00003990(model, kind);
    }
}
extern "C" u32 f_DllField_000D8294(Unk_Mover* self) {
    if (!f_DllField_00001260(self->model, 4)) {
        return 4;
    }
    Stop(self->model, 3);
    f_DllField_00068E78(self, 3);
    f_DllField_00068E78(self, 1);
    s32 step = 1;
    self->unk_58 = step;
    self->unk_50 = step;
    step++;
    return step;
}
