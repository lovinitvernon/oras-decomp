// file: src/main/unsorted/NextDllPssMessageWindow0000167C.cpp
//! DllPssMessageWindow:0x0000167C f_DllPssMessageWindow_0000167C
#include "types.h"
// Names and fields are inferred.

struct Window { u8 pad[144]; u8 active; u8 other; };
struct View { u8 pad[4]; Window* window; };
struct State { u8 pad[36]; View* view; };
extern "C" Window* f_DllPssMessageWindow_0000167C(State* state) {
    Window* window=state->view ? state->view->window : 0;
    if (window) {
        window->active=1;
        window->other=0;
    }
    return window;
}
