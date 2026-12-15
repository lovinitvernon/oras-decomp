#include "types.h"

// Static initializer for .bss 4-float color/vector
struct Unk_BssVec4f {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    void Set(f32 a, f32 b, f32 c, f32 d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};

extern Unk_BssVec4f data_DllField_000008C0;

//! DllField:0x000EB52C f_DllField_000EB52C
void f_DllField_000EB52C() {
    data_DllField_000008C0.Set(0.7f, 0.7f, 1.0f, 1.0f);
}
