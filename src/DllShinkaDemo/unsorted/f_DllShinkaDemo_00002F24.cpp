// file: src/main/unsorted/shinka2F24.cpp
//! DllShinkaDemo:0x00002F24 f_DllShinkaDemo_00002F24
#include "types.h"
// Helper types, fields and signatures are guesses.
struct Scene { u8 pad[24]; int step; };
extern "C" void f_DllShinkaDemo_00001FE8(Scene*);
struct Work { u8 pad[12]; void* input; void* window; };
struct Context { void* screen; Work* work; u8 pad[5]; bool enabled; };
extern "C" int f_DllShinkaDemo_00000528(void*, int, int);
extern "C" int f_DllShinkaDemo_00000748(void*);
extern "C" void f_DllShinkaDemo_000002C0(int, int, int, int);

extern "C" void f_DllShinkaDemo_00002F24(Scene* scene, Context* ctx) {
    if (ctx->enabled) {
        Work* work = ctx->work;
        int pressed = f_DllShinkaDemo_00000528(work->input, 16, 0);
        pressed |= f_DllShinkaDemo_00000528(work->input, 32, 0);
        int selected = f_DllShinkaDemo_00000748(work->window);
        if (pressed | selected) {
            f_DllShinkaDemo_000002C0(0x60000, 0, -1, 0);
            f_DllShinkaDemo_00001FE8(scene);
        }
    } else {
        f_DllShinkaDemo_00001FE8(scene);
    }
}
