// file: src/DllField/field/EventFieldCaptureDemo/f_DllField_0007E790.cpp
#include "types.h"

// The structs, their fields and their names are guesses: only the offsets are the game's.
struct Unk_Vec3_7E790 {
    f32 x, y, z;
};

// passed by value: its first two words come in r2 and r3, the third on the stack
struct Unk_Params_7E790 {
    u32 a;
    u32 b;
    f32 c;
};

struct Unk_7E790 {
    u8 pad_0[0x78];
    Unk_Params_7E790 params;
    Unk_Vec3_7E790 vec;
    u8 has_vec;
};

//! DllField:0x0007E790 f_DllField_0007E790 set=fpreg
extern "C" void f_DllField_0007E790(Unk_7E790* p, const Unk_Vec3_7E790* vec, Unk_Params_7E790 params) {
    if (vec != 0) {
        p->has_vec = 1;
        p->vec = *vec;
    } else {
        p->has_vec = 0;
    }
    p->params = params;
}
