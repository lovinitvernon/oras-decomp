// file: src/main/unsorted/shinka2228.cpp
//! DllShinkaDemo:0x00002228 f_DllShinkaDemo_00002228
#include "types.h"
// Helper types, fields and signatures are guesses.
struct Scene;
typedef void (Scene::*Action)();
struct Scene {
    u8 pad[16];
    Action active;
    int step;
    Action next;
};
extern "C" void f_DllShinkaDemo_00000610(int, int, int);
extern "C" void f_DllShinkaDemo_00002228(Scene* s, Action action) {
    if (!s->active) f_DllShinkaDemo_00000610(0, 0, 0);
    if (s->next) f_DllShinkaDemo_00000610(0, 0, 0);
    s->step = 0;
    s->next = action;
}
