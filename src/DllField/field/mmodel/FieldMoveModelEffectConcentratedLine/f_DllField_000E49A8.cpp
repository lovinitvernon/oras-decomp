// file: src/DllField/field/mmodel/FieldMoveModelEffectConcentratedLine/f_DllField_000E49A8.cpp
#include "types.h"
// All names are guesses.
struct Unk_E49A8_Work {
    void* m_effect;
};
extern void f_DllField_00065C68(void* a0, Unk_E49A8_Work* work, void* context);
extern void f_DllField_00065AC0(void* a0, Unk_E49A8_Work* work, void* context);
extern void f_DllField_000659C0(void* a0, Unk_E49A8_Work* work, void* context);
extern u32 f_DllField_00005AB0(void* effect);
//! DllField:0x000E49A8 f_DllField_000E49A8
extern "C" bool f_DllField_000E49A8(void* self, void* data, void* context) {
    Unk_E49A8_Work* work = static_cast<Unk_E49A8_Work*>(data);
    f_DllField_00065C68(self, work, context);
    f_DllField_00065AC0(self, work, context);
    f_DllField_000659C0(self, work, context);
    return f_DllField_00005AB0(work->m_effect) != 0;
}
