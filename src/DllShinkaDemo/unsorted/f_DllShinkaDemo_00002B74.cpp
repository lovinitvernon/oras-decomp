// file: src/main/unsorted/shinka2B74.cpp
//! DllShinkaDemo:0x00002B74 f_DllShinkaDemo_00002B74
#include "types.h"
// Helper types, fields and signatures are guesses.
struct Scene { u8 pad[24]; int step; };
extern "C" void f_DllShinkaDemo_00001FE8(Scene*);
struct Color { float r,g,b,a; };
extern "C" void f_DllShinkaDemo_00000728(int, const Color*);
extern "C" void f_DllShinkaDemo_000005C0(int, int);
extern "C" bool f_DllShinkaDemo_00000560();
extern "C" void f_DllShinkaDemo_00002B74(Scene* s) {
    switch (s->step) {
    case 0: {
        Color black;
        black.r = 0;
        black.g = 0;
        black.b = 0;
        black.a = 1;
        f_DllShinkaDemo_00000728(2, &black);
        f_DllShinkaDemo_000005C0(2, 8);
        ++s->step;
    }
    // fall through
    case 1:
        if (f_DllShinkaDemo_00000560()) f_DllShinkaDemo_00001FE8(s);
        break;
    }
}
