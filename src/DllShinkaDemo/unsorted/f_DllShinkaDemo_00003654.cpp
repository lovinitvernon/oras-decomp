// file: src/main/unsorted/shinka3654.cpp
//! DllShinkaDemo:0x00003654 f_DllShinkaDemo_00003654
#include "types.h"
// Helper types, fields and signatures are guesses.
struct Scene { u8 pad[24]; int step; };
extern "C" void f_DllShinkaDemo_00001FE8(Scene*);
struct Work { u8 pad[8]; void* window; u8 rest[24]; void* sound; };
extern "C" bool f_DllShinkaDemo_00000798(void*);
extern "C" void f_DllShinkaDemo_000007A0(void*, int);
extern "C" void f_DllShinkaDemo_00000380(void*);

extern "C" void f_DllShinkaDemo_00003654(Scene* scene, Work** context) {
    switch (scene->step) {
    case 0: {
        Work* work = *context;
        f_DllShinkaDemo_000007A0(work->window, 1);
        if (work->sound) f_DllShinkaDemo_00000380(work->sound);
        ++scene->step;
        break;
    }
    case 1:
        if (f_DllShinkaDemo_00000798((*context)->window)) f_DllShinkaDemo_00001FE8(scene);
        break;
    }
}
