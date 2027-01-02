// file: src/main/unsorted/NextAltNextDllPssCharaMenu000035E40.cpp
//! DllPssCharaMenu:0x000035E4 f_DllPssCharaMenu_000035E4
#include "types.h"
// Names and fields are inferred.

struct View { u8 pad[48]; u32 value; };
struct State { u8 pad[36]; View* view; };
extern "C" void f_DllPssCharaMenu_000002B8(u32);
extern "C" u32 f_DllPssCharaMenu_000035E4(State* state,u32 value) {
    if (state->view) {
        state->view->value=value;
        f_DllPssCharaMenu_000002B8(0);
    }
    return 1;
}
