// file: src/main/unsorted/f_DllFatalErrorProc_000002F0.cpp
//! DllFatalErrorProc:0x000002F0 f_DllFatalErrorProc_000002F0
#include "types.h"
// Types and field names are guesses.
struct ErrorProc { u32 unknown[8]; int state; u32 data[5]; void* display; };
extern "C" void f_DllFatalErrorProc_00000190(int, int);
extern "C" bool f_DllFatalErrorProc_00000198();
extern "C" void f_DllFatalErrorProc_000001A0(void*, u16);
bool f_DllFatalErrorProc_000002F0(ErrorProc* self) {
    switch (self->state) {
    case 0:
        f_DllFatalErrorProc_00000190(2, 2);
        ++self->state;
        break;
    case 1:
        if (f_DllFatalErrorProc_00000198()) ++self->state;
        break;
    }
    f_DllFatalErrorProc_000001A0(self->display, 0xffff);
    return false;
}
