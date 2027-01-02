// file: src/main/unsorted/NextAltNextDllPssMainMenu000006DC1.cpp
//! DllPssMainMenu:0x000006DC f_DllPssMainMenu_000006DC
#include "types.h"
// Names and fields are inferred.

struct View { u8 pad[13]; u8 mode; };
struct State { u8 pad[4]; void* owner; u8 gap[24]; View* view; u8 gap2[1]; u8 active; u8 other; };
extern "C" u32 f_DllPssMainMenu_000001C8(void*,u32,u32,View*);
extern "C" u32 f_DllPssMainMenu_000006DC(State* state) {
    View* view=state->view;
    view->mode=0;
    state->active=1;
    state->other=1;
    return f_DllPssMainMenu_000001C8(state->owner,0,0,view);
}

