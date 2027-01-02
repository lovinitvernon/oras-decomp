// file: src/main/unsorted/pv09C8.cpp
//! DllPhotoViewer:0x000009C8 f_DllPhotoViewer_000009C8
#include "types.h"

// Field names, layouts and helper signatures are guesses.
struct View {
    u8 pad[0x80];
    void* loader;
};
struct Proc {
    u8 pad[0x40];
    View* view;
    u8 reserved[0x80];
    u32 action;
    u8 next;
};
extern "C" void f_DllPhotoViewer_000001A0(void*, u32);

u32 f_DllPhotoViewer_000009C8(Proc* proc) {
    proc->action = 9;
    proc->next = 2;
    if (proc->view->loader)
        f_DllPhotoViewer_000001A0(proc->view->loader, 0);
    return 20;
}
