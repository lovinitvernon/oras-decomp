// file: src/DllBattle/app/capture/CaptureDemo/f_DllBattle_00002E90.cpp
// The same code as DllBattle:0x00002474, for other callees and data; type and field names are guesses.
#include "types.h"
#include <stdarg.h>
//! DllBattle:0x00002E90 f_DllBattle_00002E90
struct Work { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual u32 IsBusy(); };
struct Demo { u8 pad_0[0x24]; Work* work; };
extern "C" bool f_DllBattle_00002E90(Demo* me) {
    if (me->work->IsBusy() != 0) {
        return false;
    }
    return true;
}
