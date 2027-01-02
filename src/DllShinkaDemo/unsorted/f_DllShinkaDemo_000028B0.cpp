// file: src/main/unsorted/shinka28B0.cpp
//! DllShinkaDemo:0x000028B0 f_DllShinkaDemo_000028B0
#include "types.h"
// Helper types, fields and signatures are guesses.
struct Scene;
typedef void (Scene::*Action)();
struct Scene {
    u8 pad[8];
    int state;
    int unknown;
    Action next;
    u8 reserved[24];
    u8 result;
    u8 pad2[3];
    int index;
    u16 move;
    u8 choice;
};
extern "C" const Action data_DllShinkaDemo_00004000[];
extern "C" void f_DllShinkaDemo_00002228(Scene*, Action);
static void restart(Scene* scene, Action next) {
    scene->state = 0;
    scene->next = next;
}
struct Resource { virtual ~Resource(); };
struct Effects { u8 pad[20]; Resource* handle; ~Effects() { delete handle; } };
struct Viewer { virtual ~Viewer(); virtual void release(); u8 pad[44]; bool closing; };
struct Screen {
    Viewer* viewer;
    Effects* effects;
    ~Screen() {
        delete effects;
        if (viewer) viewer->release();
    }
};
struct Params { u8 pad[16]; bool notify; u8 rest[7]; u8* result; };
struct Owner { u8 pad[8]; Screen* screen; u8 heap[24]; Params* params; };
extern "C" void f_DllShinkaDemo_00000518(void*);
extern "C" void f_DllShinkaDemo_000001B0(int,int,int);
static void requestClose(Viewer* viewer) { viewer->closing = true; }
static void closeScreen(Owner* owner) {
    if (owner->screen) {
        delete owner->screen;
        owner->screen = 0;
        f_DllShinkaDemo_00000518(owner->heap);
    }
}
extern "C" void f_DllShinkaDemo_000028B0(Scene* s, Owner* owner) {
    switch (s->state) {
    case 0:
        f_DllShinkaDemo_00002228(s, data_DllShinkaDemo_00004000[14]);
        ++s->state;
        break;
    case 1:
        requestClose(owner->screen->viewer);
        f_DllShinkaDemo_00002228(s, data_DllShinkaDemo_00004000[15]);
        ++s->state;
        break;
    case 2:
        closeScreen(owner);
        if (owner->params->result) *owner->params->result = s->result;
        if (owner->params->notify) f_DllShinkaDemo_000001B0(0x1002c, 10, 0);
        restart(s, data_DllShinkaDemo_00004000[18]);
        break;
    }
}
