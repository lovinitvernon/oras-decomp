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

extern Unk_BssVec4f data_DllBackGround_00000000;

//! DllBackGround:0x00004640 f_DllBackGround_00004640
void f_DllBackGround_00004640() {
    data_DllBackGround_00000000.Set(0.7f, 0.7f, 1.0f, 1.0f);
}
