// file: src/main/unsorted/f_DllFatalErrorProc_00000460.cpp
//! DllFatalErrorProc:0x00000460 f_DllFatalErrorProc_00000460
#include "types.h"
// Types and field names are guesses.
struct ErrorProc {
    u8 unknown[0x30];
    void* layout;
    void* resource;
    void* display;
};
extern "C" void* f_DllFatalErrorProc_000001D8(void* layout, int index);
extern "C" void f_DllFatalErrorProc_000001E0(void* display, void* layout, int index, void* pane, int layer, u16 mask);

void f_DllFatalErrorProc_00000460(ErrorProc* self) {
    void* pane = f_DllFatalErrorProc_000001D8(self->layout, 1);
    f_DllFatalErrorProc_000001E0(self->display, self->layout, 1, pane, 0, 0xffff);
}
