// file: src/DllField/field/mmodel/EvTypeEyeTarget/f_DllField_000DE08C.cpp
#include "types.h"
// Names are guesses.
struct Unk_EyeModelHigh {
    union { u8 kind; u16 state; };
    u16 timer;
};
struct Unk_EyeModel { u8 pad_0[0x23c]; Unk_EyeModelHigh high; };
struct Unk_EyeWork { void* character; };
extern "C" Unk_EyeModel* f_DllField_00000BD0(void* character);
static inline void SetFace(Unk_EyeModel* m, u16 face) {
    u8 kind = m->high.kind;
    if (kind != 7) {
        m->high.timer = face;
        m->high.state = (m->high.state & ~0xFF00) | 0x100;
    }
}
//! DllField:0x000DE08C f_DllField_000DE08C
extern "C" void f_DllField_000DE08C(void* self, Unk_EyeWork* work) {
    Unk_EyeModel* model = f_DllField_00000BD0(work->character);
    if (model != 0) { SetFace(model, 0); }
}
