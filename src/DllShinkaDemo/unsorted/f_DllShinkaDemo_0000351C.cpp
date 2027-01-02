// file: src/main/unsorted/shinka351C.cpp
//! DllShinkaDemo:0x0000351C f_DllShinkaDemo_0000351C
#include "types.h"
// Helper types, fields and signatures are guesses.
struct Scene { u8 pad[24]; int step; u8 rest[8]; int message; u8 bank; };
extern "C" void f_DllShinkaDemo_00001FE8(Scene*);
struct Work { u8 pad[24]; void* window; u8 rest[84]; void* banks[2]; void* words; };
extern "C" bool f_DllShinkaDemo_00000770(void*);
extern "C" void f_DllShinkaDemo_000005D8(int,int,int);
extern "C" void f_DllShinkaDemo_00000488(void*,void*,void*);
extern "C" void* f_DllShinkaDemo_00000778(void*,int);
extern "C" void f_DllShinkaDemo_00000780(void*,void*,int);
extern "C" void f_DllShinkaDemo_00000788(void*,void*);
extern "C" void f_DllShinkaDemo_00000790(void*,Work*);
extern "C" void f_DllShinkaDemo_00000490(void*,int,int,int);
static void show(Work* w, int on) {
    f_DllShinkaDemo_00000490(w->window, 0, 26, on);
    f_DllShinkaDemo_00000490(w->window, 0, 28, on);
    f_DllShinkaDemo_00000490(w->window, 0, 32, on);
}
extern "C" void f_DllShinkaDemo_0000351C(Scene* s, Work** screen) {
    switch (s->step) {
    case 0: {
        Work* w = *screen;
        u32 bank = s->bank;
        int message = s->message;
        if (bank >= 2) f_DllShinkaDemo_000005D8(0,0,0);
        f_DllShinkaDemo_00000488(w->window, w->banks[bank], w->words);
        void* line = f_DllShinkaDemo_00000778(w->window, 1);
        f_DllShinkaDemo_00000780(w->window, line, message);
        f_DllShinkaDemo_00000788(w->window, line);
        f_DllShinkaDemo_00000790(w->window, w);
        f_DllShinkaDemo_00000490(w->window, 0, 26, 1);
        f_DllShinkaDemo_00000490(w->window, 0, 28, 1);
        f_DllShinkaDemo_00000490(w->window, 0, 35, 0);
        show(w, 1);
        ++s->step;
        break;
    }
    case 1:
        if (!f_DllShinkaDemo_00000770((*screen)->window)) f_DllShinkaDemo_00001FE8(s);
        break;
    }
}
