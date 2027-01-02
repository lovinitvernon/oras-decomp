// file: src/main/unsorted/TailDllCommWait00000AE4.cpp
//! DllCommWait:0x00000AE4 f_DllCommWait_00000AE4
#include "types.h"
// Names and layouts are inferred.

struct State { u8 pad[88]; void* first; void* view; u8 gap[20]; void* task; };
extern "C" void f_DllCommWait_00000238(void*,void*,u32);
extern "C" u32 f_DllCommWait_00000240(void*,u32);
extern "C" u32 f_DllCommWait_00000AE4(State* state) {
    f_DllCommWait_00000238(state->view,state->first,0);
    f_DllCommWait_00000238(state->view,state->first,1);
    if (state->task) return f_DllCommWait_00000240(state->task,1);
    return reinterpret_cast<u32>(state->task);
}
