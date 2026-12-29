// file: src/DllBattle/app/travelPokeDemo/TravelPokeDemo/f_DllBattle_00002474.cpp
#include "types.h"
#include <stdarg.h>

// Small functions known by address only; every type and field name is a guess.

//! DllBattle:0x00002474 f_DllBattle_00002474
struct Work { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual u32 IsBusy(); };
struct Demo { u8 pad_0[0x24]; Work* work; };
extern "C" bool f_DllBattle_00002474(Demo* me) {
    if (me->work->IsBusy() != 0) {
        return false;
    }
    return true;
}
