// file: src/main/unsorted/shinka08F0.cpp
//! DllShinkaDemo:0x000008F0 f_DllShinkaDemo_000008F0
#include "types.h"
// Helper types, fields and signatures are guesses.
struct t_DllShinkaDemo_00000180 { ~t_DllShinkaDemo_00000180(); };
struct t_DllShinkaDemo_00000190 { ~t_DllShinkaDemo_00000190(); };
struct Sound { u8 pad[12]; t_DllShinkaDemo_00000180 handle; };
struct Screen { u8 pad[80]; t_DllShinkaDemo_00000190 handle; };
struct Demo { u8 pad[32]; int heap; Screen* screen; Sound* sound; };
extern "C" void f_DllShinkaDemo_00000188(void*);
extern "C" void f_DllShinkaDemo_00000198();
extern "C" void f_DllShinkaDemo_000001A0(int);
extern "C" int f_DllShinkaDemo_000008F0(Demo* demo) {
    delete demo->sound;
    delete demo->screen;
    f_DllShinkaDemo_00000198();
    f_DllShinkaDemo_000001A0(demo->heap);
    return 1;
}
