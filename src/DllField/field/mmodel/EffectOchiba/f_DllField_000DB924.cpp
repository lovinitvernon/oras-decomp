// file: src/DllField/field/mmodel/EffectOchiba/f_DllField_000DB924.cpp
#include "types.h"
//! DllField:0x000DB924 f_DllField_000DB924 set=fpreg
struct Unk_OchibaLeaf {
    u8 data[0x90];
};
struct Unk_OchibaWork {
    Unk_OchibaLeaf* leaves;
    u32 activeMask;
};
extern "C" bool f_DllField_00005AB0(void* a0);
static bool IsPlaying(const Unk_OchibaWork* work, u32 i) {
    return (work->activeMask & (1 << i)) && !f_DllField_00005AB0(&work->leaves[i]);
}
extern "C" bool f_DllField_000DB924(void* self, Unk_OchibaWork* work) {
    if (work->leaves == 0) {
        return true;
    }
    bool done = true;
    for (u32 i = 0; i < 2; i++) {
        if (IsPlaying(work, i)) {
            done = false;
        }
    }
    return done;
}
