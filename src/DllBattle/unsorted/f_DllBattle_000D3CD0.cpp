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

extern Unk_BssVec4f data_DllBattle_00011E54;

//! DllBattle:0x000D3CD0 f_DllBattle_000D3CD0
void f_DllBattle_000D3CD0() {
    data_DllBattle_00011E54.Set(0.7f, 0.7f, 1.0f, 1.0f);
}
