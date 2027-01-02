// file: src/main/unsorted/shinka2EC0.cpp
//! DllShinkaDemo:0x00002EC0 f_DllShinkaDemo_00002EC0
#include "types.h"
// Helper types, fields and signatures are guesses.
struct Scene { u8 pad[24]; int step; };
extern "C" void f_DllShinkaDemo_00001FE8(Scene*);
extern "C" void f_DllShinkaDemo_000005E0(int, int, int, int);
extern "C" bool f_DllShinkaDemo_00000560();

extern "C" void f_DllShinkaDemo_00002EC0(Scene* scene) {
    switch (scene->step) {
    case 0:
        f_DllShinkaDemo_000005E0(2, 0, 8, 0);
        ++scene->step;
        // fall through
    case 1:
        if (f_DllShinkaDemo_00000560()) f_DllShinkaDemo_00001FE8(scene);
        break;
    }
}
