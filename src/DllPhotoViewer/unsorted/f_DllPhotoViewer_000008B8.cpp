// file: src/main/unsorted/pv08B8.cpp
//! DllPhotoViewer:0x000008B8 f_DllPhotoViewer_000008B8
#include "types.h"

// Field names, layouts and helper signatures are guesses.
struct View {
    u8 pad[0x80];
    void* loader;
    u8 reserved[4];
    void* buffer;
};
struct Request {
    u8 pad[8];
    bool ready;
};
struct Proc {
    u8 pad[0x40];
    View* view;
    u8 reserved[0x80];
    u32 action;
    u8 next;
    u8 gap[0xab];
    Request* request;
    void* buffer;
};
extern "C" void f_DllPhotoViewer_000001A0(void*, u32);

u32 f_DllPhotoViewer_000008B8(Proc* proc) {
    if (proc->request->ready) {
        proc->view->buffer = proc->buffer;
        return 3;
    }
    if (proc->view->loader)
        f_DllPhotoViewer_000001A0(proc->view->loader, 0);
    proc->action = 10;
    proc->next = 22;
    return 20;
}
